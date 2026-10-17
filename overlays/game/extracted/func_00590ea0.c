void func_00590ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00590ea0: addiu $sp, $sp, -0x30
    v1 = 0x124;                                                 // 0x00590ea4: addiu $v1, $zero, 0x124
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00590ea8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00590eac: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00590eb0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00590eb4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00590eb8: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x59131c;                          // 0x00590ebc: beq $a0, $v1, 0x59131c
    FPU_F20 = FPU_F12;                                          // 0x00590ec0: mov.s $f20, $f12
    v1 = 0x123;                                                 // 0x00590ec4: addiu $v1, $zero, 0x123
    if (a0 == v1) goto label_0x59131c;                          // 0x00590ec8: beq $a0, $v1, 0x59131c
    v1 = 0x122;                                                 // 0x00590ecc: addiu $v1, $zero, 0x122
    if (a0 == v1) goto label_0x59131c;                          // 0x00590ed0: beq $a0, $v1, 0x59131c
    /* nop */                                                   // 0x00590ed4: nop 
    v1 = 0x6b;                                                  // 0x00590ed8: addiu $v1, $zero, 0x6b
    if (a0 == v1) goto label_0x59131c;                          // 0x00590edc: beq $a0, $v1, 0x59131c
    v1 = 0x130;                                                 // 0x00590ee0: addiu $v1, $zero, 0x130
    if (a0 == v1) goto label_0x5912d8;                          // 0x00590ee4: beq $a0, $v1, 0x5912d8
    /* nop */                                                   // 0x00590ee8: nop 
    v1 = 0x12f;                                                 // 0x00590eec: addiu $v1, $zero, 0x12f
    if (a0 == v1) goto label_0x591274;                          // 0x00590ef0: beq $a0, $v1, 0x591274
    v1 = 0x12e;                                                 // 0x00590ef4: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x591210;                          // 0x00590ef8: beq $a0, $v1, 0x591210
    /* nop */                                                   // 0x00590efc: nop 
    v1 = 0x12d;                                                 // 0x00590f00: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x5911f8;                          // 0x00590f04: beq $a0, $v1, 0x5911f8
    a1 = s0;                                                    // 0x00590f08: move $a1, $s0
    v1 = 0x12c;                                                 // 0x00590f0c: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x59118c;                          // 0x00590f10: beq $a0, $v1, 0x59118c
    v1 = 0x125;                                                 // 0x00590f14: addiu $v1, $zero, 0x125
    if (a0 == v1) goto label_0x591148;                          // 0x00590f18: beq $a0, $v1, 0x591148
    /* nop */                                                   // 0x00590f1c: nop 
    v1 = 0x68;                                                  // 0x00590f20: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x591114;                          // 0x00590f24: beq $a0, $v1, 0x591114
    v1 = 0x67;                                                  // 0x00590f28: addiu $v1, $zero, 0x67
    if (a0 == v1) goto label_0x591090;                          // 0x00590f2c: beq $a0, $v1, 0x591090
    /* nop */                                                   // 0x00590f30: nop 
    v1 = 0x66;                                                  // 0x00590f34: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x590fbc;                          // 0x00590f38: beq $a0, $v1, 0x590fbc
    v1 = 0x65;                                                  // 0x00590f3c: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x590f50;                          // 0x00590f40: beq $a0, $v1, 0x590f50
    /* nop */                                                   // 0x00590f44: nop 
    goto label_0x591320;                                        // 0x00590f48: b 0x591320
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00590f4c: ld $ra, 0x20($sp)
label_0x590f50:
    a0 = 0x22;                                                  // 0x00590f50: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00590f54: move $a1, $s0
    a2 = 0;                                                     // 0x00590f58: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590f5c: jal 0x56ab70
    a3 = 0;                                                     // 0x00590f60: move $a3, $zero
    a0 = 0x4c;                                                  // 0x00590f64: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x00590f68: move $a1, $s0
    a2 = 0;                                                     // 0x00590f6c: move $a2, $zero
    a3 = 0;                                                     // 0x00590f70: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590f74: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590f78: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00590f7c: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00590f80: move $a1, $s0
    a2 = 6;                                                     // 0x00590f84: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00590f88: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x00590f8c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00590f90: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00590f94: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00590f98: move $a1, $s0
    a0 = 0x4c;                                                  // 0x00590f9c: addiu $a0, $zero, 0x4c
    FPU_F12 = FPU_F20;                                          // 0x00590fa0: mov.s $f12, $f20
    a2 = 6;                                                     // 0x00590fa4: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00590fa8: addiu $a3, $zero, 0x82
    func_0056b150();  // 56b150                                 // 0x00590fac: jal 0x56b150
    t0 = 0;                                                     // 0x00590fb0: move $t0, $zero
    goto label_0x59131c;                                        // 0x00590fb4: b 0x59131c
    /* nop */                                                   // 0x00590fb8: nop 
label_0x590fbc:
    a0 = 0x1c;                                                  // 0x00590fbc: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00590fc0: move $a1, $s0
    a2 = 0;                                                     // 0x00590fc4: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590fc8: jal 0x56ab70
    a3 = 0;                                                     // 0x00590fcc: move $a3, $zero
    a0 = 0x46;                                                  // 0x00590fd0: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00590fd4: move $a1, $s0
    a2 = 0;                                                     // 0x00590fd8: move $a2, $zero
    a3 = 0;                                                     // 0x00590fdc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590fe0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590fe4: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x00590fe8: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x00590fec: move $a1, $s0
    a2 = 0;                                                     // 0x00590ff0: move $a2, $zero
    a3 = 0;                                                     // 0x00590ff4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590ff8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590ffc: mov.s $f12, $f20
    a0 = 0xa0;                                                  // 0x00591000: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x00591004: move $a1, $s0
    a2 = 0;                                                     // 0x00591008: move $a2, $zero
    a3 = 0;                                                     // 0x0059100c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591010: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591014: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00591018: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0059101c: move $a1, $s0
    a2 = 6;                                                     // 0x00591020: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x00591024: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x00591028: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0059102c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591030: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00591034: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00591038: move $a1, $s0
    a2 = 6;                                                     // 0x0059103c: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x00591040: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x00591044: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00591048: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0059104c: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x00591050: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x00591054: move $a1, $s0
    a2 = 6;                                                     // 0x00591058: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x0059105c: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x00591060: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00591064: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591068: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0059106c: move $a1, $s0
    a0 = 0xa0;                                                  // 0x00591070: addiu $a0, $zero, 0xa0
    FPU_F12 = FPU_F20;                                          // 0x00591074: mov.s $f12, $f20
    a2 = 6;                                                     // 0x00591078: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x0059107c: addiu $a3, $zero, 0x42
    func_0056b150();  // 56b150                                 // 0x00591080: jal 0x56b150
    t0 = 0;                                                     // 0x00591084: move $t0, $zero
    goto label_0x59131c;                                        // 0x00591088: b 0x59131c
    /* nop */                                                   // 0x0059108c: nop 
label_0x591090:
    a0 = 0x14;                                                  // 0x00591090: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00591094: move $a1, $s0
    a2 = 1;                                                     // 0x00591098: addiu $a2, $zero, 1
    func_0056ab70();  // 56ab70                                 // 0x0059109c: jal 0x56ab70
    a3 = 0;                                                     // 0x005910a0: move $a3, $zero
    a0 = 0x2a;                                                  // 0x005910a4: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x005910a8: move $a1, $s0
    a2 = 1;                                                     // 0x005910ac: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005910b0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005910b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005910b8: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005910bc: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x005910c0: move $a1, $s0
    a2 = 2;                                                     // 0x005910c4: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x005910c8: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x005910cc: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005910d0: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005910d4: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005910d8: move $a1, $s0
    a2 = 6;                                                     // 0x005910dc: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005910e0: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005910e4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005910e8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005910ec: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005910f0: move $a1, $s0
    a0 = 0x2a;                                                  // 0x005910f4: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x005910f8: mov.s $f12, $f20
    a2 = 6;                                                     // 0x005910fc: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00591100: addiu $a3, $zero, 0x82
    func_0056b150();  // 56b150                                 // 0x00591104: jal 0x56b150
    t0 = 0;                                                     // 0x00591108: move $t0, $zero
    goto label_0x59131c;                                        // 0x0059110c: b 0x59131c
    /* nop */                                                   // 0x00591110: nop 
label_0x591114:
    a0 = 8;                                                     // 0x00591114: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00591118: move $a1, $s0
    a2 = 0;                                                     // 0x0059111c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591120: jal 0x56ab70
    a3 = 0;                                                     // 0x00591124: move $a3, $zero
    a1 = s0;                                                    // 0x00591128: move $a1, $s0
    a0 = 0x18;                                                  // 0x0059112c: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x00591130: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00591134: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591138: jal 0x56ab70
    a3 = 0;                                                     // 0x0059113c: move $a3, $zero
    goto label_0x59131c;                                        // 0x00591140: b 0x59131c
    /* nop */                                                   // 0x00591144: nop 
label_0x591148:
    a0 = 0;                                                     // 0x00591148: move $a0, $zero
    func_0056aed0();  // 56aed0                                 // 0x0059114c: jal 0x56aed0
    a1 = s0;                                                    // 0x00591150: move $a1, $s0
    a0 = 0x5e;                                                  // 0x00591154: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x00591158: move $a1, $s0
    a2 = 0;                                                     // 0x0059115c: move $a2, $zero
    a3 = 0x10;                                                  // 0x00591160: addiu $a3, $zero, 0x10
    func_0056acb0();  // 56acb0                                 // 0x00591164: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591168: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0059116c: move $a1, $s0
    a0 = 0xb6;                                                  // 0x00591170: addiu $a0, $zero, 0xb6
    FPU_F12 = FPU_F20;                                          // 0x00591174: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00591178: move $a2, $zero
    func_0056acb0();  // 56acb0                                 // 0x0059117c: jal 0x56acb0
    a3 = 0x11;                                                  // 0x00591180: addiu $a3, $zero, 0x11
    goto label_0x59131c;                                        // 0x00591184: b 0x59131c
    /* nop */                                                   // 0x00591188: nop 
label_0x59118c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0059118c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00591190: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x00591194: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x00591198: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5911c4;                           // 0x0059119c: beqz $v0, 0x5911c4
    a0 = 0;                                                     // 0x005911a0: move $a0, $zero
    a0 = 0;                                                     // 0x005911a4: move $a0, $zero
    a1 = s0;                                                    // 0x005911a8: move $a1, $s0
    a2 = 0;                                                     // 0x005911ac: move $a2, $zero
    a3 = 0x12;                                                  // 0x005911b0: addiu $a3, $zero, 0x12
    func_0056acb0();  // 56acb0                                 // 0x005911b4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005911b8: mov.s $f12, $f20
    goto label_0x5911dc;                                        // 0x005911bc: b 0x5911dc
    a1 = s0;                                                    // 0x005911c0: move $a1, $s0
label_0x5911c4:
    a1 = s0;                                                    // 0x005911c4: move $a1, $s0
    a2 = 0;                                                     // 0x005911c8: move $a2, $zero
    a3 = 0x13;                                                  // 0x005911cc: addiu $a3, $zero, 0x13
    func_0056acb0();  // 56acb0                                 // 0x005911d0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005911d4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005911d8: move $a1, $s0
label_0x5911dc:
    a0 = 0x20;                                                  // 0x005911dc: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x005911e0: mov.s $f12, $f20
    a2 = 2;                                                     // 0x005911e4: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x005911e8: jal 0x56ab70
    a3 = 0;                                                     // 0x005911ec: move $a3, $zero
    goto label_0x59131c;                                        // 0x005911f0: b 0x59131c
    /* nop */                                                   // 0x005911f4: nop 
label_0x5911f8:
    a0 = 0x28;                                                  // 0x005911f8: addiu $a0, $zero, 0x28
    a2 = 0;                                                     // 0x005911fc: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591200: jal 0x56ab70
    a3 = 0;                                                     // 0x00591204: move $a3, $zero
    goto label_0x59131c;                                        // 0x00591208: b 0x59131c
    /* nop */                                                   // 0x0059120c: nop 
label_0x591210:
    a0 = 0x1e;                                                  // 0x00591210: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00591214: move $a1, $s0
    a2 = 0;                                                     // 0x00591218: move $a2, $zero
    func_0056adf0();  // 56adf0                                 // 0x0059121c: jal 0x56adf0
    a3 = 1;                                                     // 0x00591220: addiu $a3, $zero, 1
    a0 = 0x1e;                                                  // 0x00591224: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00591228: move $a1, $s0
    a2 = 2;                                                     // 0x0059122c: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00591230: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00591234: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591238: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x0059123c: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00591240: move $a1, $s0
    a2 = 2;                                                     // 0x00591244: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00591248: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0059124c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591250: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591254: move $a1, $s0
    a0 = 0x20;                                                  // 0x00591258: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x0059125c: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00591260: addiu $a2, $zero, 3
    func_0056b030();  // 56b030                                 // 0x00591264: jal 0x56b030
    a3 = 0;                                                     // 0x00591268: move $a3, $zero
    goto label_0x59131c;                                        // 0x0059126c: b 0x59131c
    /* nop */                                                   // 0x00591270: nop 
label_0x591274:
    a0 = 0xe;                                                   // 0x00591274: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00591278: move $a1, $s0
    a2 = 0;                                                     // 0x0059127c: move $a2, $zero
    func_0056adf0();  // 56adf0                                 // 0x00591280: jal 0x56adf0
    a3 = 1;                                                     // 0x00591284: addiu $a3, $zero, 1
    a0 = 8;                                                     // 0x00591288: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x0059128c: move $a1, $s0
    a2 = 2;                                                     // 0x00591290: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00591294: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00591298: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0059129c: mov.s $f12, $f20
    a0 = 0xc;                                                   // 0x005912a0: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x005912a4: move $a1, $s0
    a2 = 2;                                                     // 0x005912a8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005912ac: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005912b0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005912b4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005912b8: move $a1, $s0
    a0 = 0x14;                                                  // 0x005912bc: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x005912c0: mov.s $f12, $f20
    a2 = 3;                                                     // 0x005912c4: addiu $a2, $zero, 3
    func_0056b030();  // 56b030                                 // 0x005912c8: jal 0x56b030
    a3 = 0;                                                     // 0x005912cc: move $a3, $zero
    goto label_0x59131c;                                        // 0x005912d0: b 0x59131c
    /* nop */                                                   // 0x005912d4: nop 
label_0x5912d8:
    a0 = 0;                                                     // 0x005912d8: move $a0, $zero
    a1 = s0;                                                    // 0x005912dc: move $a1, $s0
    a2 = 3;                                                     // 0x005912e0: addiu $a2, $zero, 3
    func_0056b030();  // 56b030                                 // 0x005912e4: jal 0x56b030
    a3 = 0;                                                     // 0x005912e8: move $a3, $zero
    a0 = 0xe;                                                   // 0x005912ec: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005912f0: move $a1, $s0
    a2 = 2;                                                     // 0x005912f4: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x005912f8: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x005912fc: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591300: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591304: move $a1, $s0
    a0 = 0x32;                                                  // 0x00591308: addiu $a0, $zero, 0x32
    FPU_F12 = FPU_F20;                                          // 0x0059130c: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00591310: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00591314: jal 0x56acb0
    a3 = 0xa;                                                   // 0x00591318: addiu $a3, $zero, 0xa
label_0x59131c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059131c: ld $ra, 0x20($sp)
label_0x591320:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00591320: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00591324: lq $s0, 0x10($sp)
    return;                                                     // 0x00591328: jr $ra
    sp = sp + 0x30;                                             // 0x0059132c: addiu $sp, $sp, 0x30
}