# libnl

The BUILD overlay is a direct Bazel translation of the upstream `Makefile.am`
library sections for libnl. It intentionally exposes the upstream library split:

- `:libnl` / `:libnl-3`
- `:libnl-genl` / `:libnl-genl-3`
- `:libnl-idiag` / `:libnl-idiag-3`
- `:libnl-route` / `:libnl-route-3`
- `:libnl-nf` / `:libnl-nf-3`
- `:libnl-xfrm` / `:libnl-xfrm-3`
