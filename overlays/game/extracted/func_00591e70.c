void func_00591e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00591e70: addiu $sp, $sp, -0x30
    v1 = 0x131;                                                 // 0x00591e74: addiu $v1, $zero, 0x131
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00591e78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00591e7c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00591e80: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00591e84: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00591e88: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x5923b0;                          // 0x00591e8c: beq $a0, $v1, 0x5923b0
    FPU_F20 = FPU_F12;                                          // 0x00591e90: mov.s $f20, $f12
    v1 = 0x130;                                                 // 0x00591e94: addiu $v1, $zero, 0x130
    if (a0 == v1) goto label_0x592334;                          // 0x00591e98: beq $a0, $v1, 0x592334
    v1 = 0x12f;                                                 // 0x00591e9c: addiu $v1, $zero, 0x12f
    if (a0 == v1) goto label_0x5922b8;                          // 0x00591ea0: beq $a0, $v1, 0x5922b8
    /* nop */                                                   // 0x00591ea4: nop 
    v1 = 0x12e;                                                 // 0x00591ea8: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x59226c;                          // 0x00591eac: beq $a0, $v1, 0x59226c
    v1 = 0x12d;                                                 // 0x00591eb0: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x5921d8;                          // 0x00591eb4: beq $a0, $v1, 0x5921d8
    /* nop */                                                   // 0x00591eb8: nop 
    v1 = 0x12c;                                                 // 0x00591ebc: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x592174;                          // 0x00591ec0: beq $a0, $v1, 0x592174
    v1 = 0x179;                                                 // 0x00591ec4: addiu $v1, $zero, 0x179
    if (a0 == v1) goto label_0x5923f4;                          // 0x00591ec8: beq $a0, $v1, 0x5923f4
    /* nop */                                                   // 0x00591ecc: nop 
    v1 = 0x177;                                                 // 0x00591ed0: addiu $v1, $zero, 0x177
    if (a0 == v1) goto label_0x5923f4;                          // 0x00591ed4: beq $a0, $v1, 0x5923f4
    v1 = 0x173;                                                 // 0x00591ed8: addiu $v1, $zero, 0x173
    if (a0 == v1) goto label_0x5923f4;                          // 0x00591edc: beq $a0, $v1, 0x5923f4
    /* nop */                                                   // 0x00591ee0: nop 
    v1 = 0x125;                                                 // 0x00591ee4: addiu $v1, $zero, 0x125
    if (a0 == v1) goto label_0x5923f4;                          // 0x00591ee8: beq $a0, $v1, 0x5923f4
    v1 = 0x124;                                                 // 0x00591eec: addiu $v1, $zero, 0x124
    if (a0 == v1) goto label_0x5923f4;                          // 0x00591ef0: beq $a0, $v1, 0x5923f4
    /* nop */                                                   // 0x00591ef4: nop 
    v1 = 0x123;                                                 // 0x00591ef8: addiu $v1, $zero, 0x123
    if (a0 == v1) goto label_0x5923f4;                          // 0x00591efc: beq $a0, $v1, 0x5923f4
    v1 = 0x122;                                                 // 0x00591f00: addiu $v1, $zero, 0x122
    if (a0 == v1) goto label_0x5923f4;                          // 0x00591f04: beq $a0, $v1, 0x5923f4
    /* nop */                                                   // 0x00591f08: nop 
    v1 = 0x6b;                                                  // 0x00591f0c: addiu $v1, $zero, 0x6b
    if (a0 == v1) goto label_0x5923f4;                          // 0x00591f10: beq $a0, $v1, 0x5923f4
    v1 = 0x68;                                                  // 0x00591f14: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x592140;                          // 0x00591f18: beq $a0, $v1, 0x592140
    /* nop */                                                   // 0x00591f1c: nop 
    v1 = 0x67;                                                  // 0x00591f20: addiu $v1, $zero, 0x67
    if (a0 == v1) goto label_0x592088;                          // 0x00591f24: beq $a0, $v1, 0x592088
    v1 = 0x66;                                                  // 0x00591f28: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x591fb4;                          // 0x00591f2c: beq $a0, $v1, 0x591fb4
    /* nop */                                                   // 0x00591f30: nop 
    v1 = 0x65;                                                  // 0x00591f34: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x591f48;                          // 0x00591f38: beq $a0, $v1, 0x591f48
    /* nop */                                                   // 0x00591f3c: nop 
    goto label_0x5923f8;                                        // 0x00591f40: b 0x5923f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00591f44: ld $ra, 0x20($sp)
label_0x591f48:
    a0 = 0x1e;                                                  // 0x00591f48: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00591f4c: move $a1, $s0
    a2 = 0;                                                     // 0x00591f50: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591f54: jal 0x56ab70
    a3 = 0;                                                     // 0x00591f58: move $a3, $zero
    a0 = 0x4e;                                                  // 0x00591f5c: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00591f60: move $a1, $s0
    a2 = 0;                                                     // 0x00591f64: move $a2, $zero
    a3 = 0;                                                     // 0x00591f68: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591f6c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591f70: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x00591f74: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00591f78: move $a1, $s0
    a2 = 6;                                                     // 0x00591f7c: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00591f80: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x00591f84: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00591f88: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591f8c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591f90: move $a1, $s0
    a0 = 0x4e;                                                  // 0x00591f94: addiu $a0, $zero, 0x4e
    FPU_F12 = FPU_F20;                                          // 0x00591f98: mov.s $f12, $f20
    a2 = 6;                                                     // 0x00591f9c: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00591fa0: addiu $a3, $zero, 0x82
    func_0056b150();  // 56b150                                 // 0x00591fa4: jal 0x56b150
    t0 = 0;                                                     // 0x00591fa8: move $t0, $zero
    goto label_0x5923f4;                                        // 0x00591fac: b 0x5923f4
    /* nop */                                                   // 0x00591fb0: nop 
label_0x591fb4:
    a0 = 0x16;                                                  // 0x00591fb4: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00591fb8: move $a1, $s0
    a2 = 0;                                                     // 0x00591fbc: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591fc0: jal 0x56ab70
    a3 = 0;                                                     // 0x00591fc4: move $a3, $zero
    a0 = 0x4e;                                                  // 0x00591fc8: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00591fcc: move $a1, $s0
    a2 = 0;                                                     // 0x00591fd0: move $a2, $zero
    a3 = 0;                                                     // 0x00591fd4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591fd8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591fdc: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x00591fe0: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x00591fe4: move $a1, $s0
    a2 = 0;                                                     // 0x00591fe8: move $a2, $zero
    a3 = 0;                                                     // 0x00591fec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591ff0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591ff4: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x00591ff8: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x00591ffc: move $a1, $s0
    a2 = 0;                                                     // 0x00592000: move $a2, $zero
    a3 = 0;                                                     // 0x00592004: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592008: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0059200c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x00592010: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00592014: move $a1, $s0
    a2 = 6;                                                     // 0x00592018: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x0059201c: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x00592020: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00592024: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00592028: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x0059202c: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00592030: move $a1, $s0
    a2 = 6;                                                     // 0x00592034: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x00592038: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x0059203c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00592040: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00592044: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x00592048: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x0059204c: move $a1, $s0
    a2 = 6;                                                     // 0x00592050: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x00592054: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x00592058: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0059205c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00592060: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00592064: move $a1, $s0
    a0 = 0xb4;                                                  // 0x00592068: addiu $a0, $zero, 0xb4
    FPU_F12 = FPU_F20;                                          // 0x0059206c: mov.s $f12, $f20
    a2 = 6;                                                     // 0x00592070: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x00592074: addiu $a3, $zero, 0x42
    func_0056b150();  // 56b150                                 // 0x00592078: jal 0x56b150
    t0 = 0;                                                     // 0x0059207c: move $t0, $zero
    goto label_0x5923f4;                                        // 0x00592080: b 0x5923f4
    /* nop */                                                   // 0x00592084: nop 
label_0x592088:
    a0 = 0x1a;                                                  // 0x00592088: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0059208c: move $a1, $s0
    a2 = 1;                                                     // 0x00592090: addiu $a2, $zero, 1
    func_0056ab70();  // 56ab70                                 // 0x00592094: jal 0x56ab70
    a3 = 0;                                                     // 0x00592098: move $a3, $zero
    a0 = 0x32;                                                  // 0x0059209c: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x005920a0: move $a1, $s0
    a2 = 1;                                                     // 0x005920a4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005920a8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005920ac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005920b0: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x005920b4: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x005920b8: move $a1, $s0
    a2 = 1;                                                     // 0x005920bc: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005920c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005920c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005920c8: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x005920cc: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005920d0: move $a1, $s0
    a2 = 2;                                                     // 0x005920d4: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x005920d8: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x005920dc: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005920e0: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x005920e4: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005920e8: move $a1, $s0
    a2 = 6;                                                     // 0x005920ec: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005920f0: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005920f4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005920f8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005920fc: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x00592100: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00592104: move $a1, $s0
    a2 = 6;                                                     // 0x00592108: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x0059210c: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x00592110: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00592114: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00592118: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0059211c: move $a1, $s0
    a0 = 0x4a;                                                  // 0x00592120: addiu $a0, $zero, 0x4a
    FPU_F12 = FPU_F20;                                          // 0x00592124: mov.s $f12, $f20
    a2 = 6;                                                     // 0x00592128: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x0059212c: addiu $a3, $zero, 0x81
    func_0056b150();  // 56b150                                 // 0x00592130: jal 0x56b150
    t0 = 0;                                                     // 0x00592134: move $t0, $zero
    goto label_0x5923f4;                                        // 0x00592138: b 0x5923f4
    /* nop */                                                   // 0x0059213c: nop 
label_0x592140:
    a0 = 8;                                                     // 0x00592140: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00592144: move $a1, $s0
    a2 = 0;                                                     // 0x00592148: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0059214c: jal 0x56ab70
    a3 = 0;                                                     // 0x00592150: move $a3, $zero
    a1 = s0;                                                    // 0x00592154: move $a1, $s0
    a0 = 0x18;                                                  // 0x00592158: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x0059215c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00592160: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592164: jal 0x56ab70
    a3 = 0;                                                     // 0x00592168: move $a3, $zero
    goto label_0x5923f4;                                        // 0x0059216c: b 0x5923f4
    /* nop */                                                   // 0x00592170: nop 
label_0x592174:
    a0 = 0xa;                                                   // 0x00592174: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00592178: move $a1, $s0
    a2 = 0;                                                     // 0x0059217c: move $a2, $zero
    func_0056acb0();  // 56acb0                                 // 0x00592180: jal 0x56acb0
    a3 = 0x10;                                                  // 0x00592184: addiu $a3, $zero, 0x10
    a0 = 0xe;                                                   // 0x00592188: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0059218c: move $a1, $s0
    a2 = 0;                                                     // 0x00592190: move $a2, $zero
    a3 = 0;                                                     // 0x00592194: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592198: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0059219c: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x005921a0: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x005921a4: move $a1, $s0
    a2 = 0;                                                     // 0x005921a8: move $a2, $zero
    a3 = 0;                                                     // 0x005921ac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005921b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005921b4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005921b8: move $a1, $s0
    a0 = 0x20;                                                  // 0x005921bc: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x005921c0: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005921c4: addiu $a2, $zero, 4
    func_0056ab70();  // 56ab70                                 // 0x005921c8: jal 0x56ab70
    a3 = 0;                                                     // 0x005921cc: move $a3, $zero
    goto label_0x5923f4;                                        // 0x005921d0: b 0x5923f4
    /* nop */                                                   // 0x005921d4: nop 
label_0x5921d8:
    a0 = 4;                                                     // 0x005921d8: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x005921dc: move $a1, $s0
    a2 = a0;                                                    // 0x005921e0: move $a2, $a0
    func_0056ab70();  // 56ab70                                 // 0x005921e4: jal 0x56ab70
    a3 = 0;                                                     // 0x005921e8: move $a3, $zero
    a0 = 8;                                                     // 0x005921ec: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005921f0: move $a1, $s0
    a2 = 4;                                                     // 0x005921f4: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x005921f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005921fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00592200: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x00592204: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00592208: move $a1, $s0
    a2 = 4;                                                     // 0x0059220c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00592210: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592214: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00592218: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x0059221c: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00592220: move $a1, $s0
    a2 = 4;                                                     // 0x00592224: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00592228: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0059222c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00592230: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x00592234: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00592238: move $a1, $s0
    a2 = 4;                                                     // 0x0059223c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00592240: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592244: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00592248: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0059224c: move $a1, $s0
    a0 = 0x3e;                                                  // 0x00592250: addiu $a0, $zero, 0x3e
    FPU_F12 = FPU_F20;                                          // 0x00592254: mov.s $f12, $f20
    a2 = 4;                                                     // 0x00592258: addiu $a2, $zero, 4
    func_0056ab70();  // 56ab70                                 // 0x0059225c: jal 0x56ab70
    a3 = 0;                                                     // 0x00592260: move $a3, $zero
    goto label_0x5923f4;                                        // 0x00592264: b 0x5923f4
    /* nop */                                                   // 0x00592268: nop 
label_0x59226c:
    a0 = 0xc;                                                   // 0x0059226c: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x00592270: move $a1, $s0
    a2 = 0;                                                     // 0x00592274: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592278: jal 0x56ab70
    a3 = 0;                                                     // 0x0059227c: move $a3, $zero
    a0 = 0x1e;                                                  // 0x00592280: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00592284: move $a1, $s0
    a2 = 0;                                                     // 0x00592288: move $a2, $zero
    a3 = 0;                                                     // 0x0059228c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592290: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00592294: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00592298: move $a1, $s0
    a0 = 0x2a;                                                  // 0x0059229c: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x005922a0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005922a4: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005922a8: jal 0x56ab70
    a3 = 0;                                                     // 0x005922ac: move $a3, $zero
    goto label_0x5923f4;                                        // 0x005922b0: b 0x5923f4
    /* nop */                                                   // 0x005922b4: nop 
label_0x5922b8:
    a0 = 6;                                                     // 0x005922b8: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x005922bc: move $a1, $s0
    a2 = 2;                                                     // 0x005922c0: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x005922c4: jal 0x56acb0
    a3 = 3;                                                     // 0x005922c8: addiu $a3, $zero, 3
    a0 = 0x18;                                                  // 0x005922cc: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005922d0: move $a1, $s0
    a2 = 0;                                                     // 0x005922d4: move $a2, $zero
    a3 = 0;                                                     // 0x005922d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005922dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005922e0: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x005922e4: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x005922e8: move $a1, $s0
    a2 = 0;                                                     // 0x005922ec: move $a2, $zero
    a3 = 0;                                                     // 0x005922f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005922f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005922f8: mov.s $f12, $f20
    a0 = 8;                                                     // 0x005922fc: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00592300: move $a1, $s0
    a2 = 0;                                                     // 0x00592304: move $a2, $zero
    a3 = 0x7f;                                                  // 0x00592308: addiu $a3, $zero, 0x7f
    func_0056b030();  // 56b030                                 // 0x0059230c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00592310: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00592314: move $a1, $s0
    a0 = 0x10;                                                  // 0x00592318: addiu $a0, $zero, 0x10
    FPU_F12 = FPU_F20;                                          // 0x0059231c: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00592320: addiu $a2, $zero, 3
    func_0056b030();  // 56b030                                 // 0x00592324: jal 0x56b030
    a3 = 0;                                                     // 0x00592328: move $a3, $zero
    goto label_0x5923f4;                                        // 0x0059232c: b 0x5923f4
    /* nop */                                                   // 0x00592330: nop 
label_0x592334:
    a0 = 0x1c;                                                  // 0x00592334: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00592338: move $a1, $s0
    a2 = 2;                                                     // 0x0059233c: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00592340: jal 0x56acb0
    a3 = 3;                                                     // 0x00592344: addiu $a3, $zero, 3
    a0 = 0x2e;                                                  // 0x00592348: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0059234c: move $a1, $s0
    a2 = 0;                                                     // 0x00592350: move $a2, $zero
    a3 = 0;                                                     // 0x00592354: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592358: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0059235c: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x00592360: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x00592364: move $a1, $s0
    a2 = 0;                                                     // 0x00592368: move $a2, $zero
    a3 = 0;                                                     // 0x0059236c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592370: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00592374: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00592378: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0059237c: move $a1, $s0
    a2 = 0;                                                     // 0x00592380: move $a2, $zero
    a3 = 0x80;                                                  // 0x00592384: addiu $a3, $zero, 0x80
    func_0056b030();  // 56b030                                 // 0x00592388: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0059238c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00592390: move $a1, $s0
    a0 = 0x28;                                                  // 0x00592394: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x00592398: mov.s $f12, $f20
    a2 = 3;                                                     // 0x0059239c: addiu $a2, $zero, 3
    func_0056b030();  // 56b030                                 // 0x005923a0: jal 0x56b030
    a3 = 0;                                                     // 0x005923a4: move $a3, $zero
    goto label_0x5923f4;                                        // 0x005923a8: b 0x5923f4
    /* nop */                                                   // 0x005923ac: nop 
label_0x5923b0:
    a0 = 8;                                                     // 0x005923b0: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005923b4: move $a1, $s0
    a2 = 0;                                                     // 0x005923b8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005923bc: jal 0x56ab70
    a3 = 0;                                                     // 0x005923c0: move $a3, $zero
    a0 = 0x1a;                                                  // 0x005923c4: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005923c8: move $a1, $s0
    a2 = 0;                                                     // 0x005923cc: move $a2, $zero
    a3 = 0;                                                     // 0x005923d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005923d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005923d8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005923dc: move $a1, $s0
    a0 = 0x2e;                                                  // 0x005923e0: addiu $a0, $zero, 0x2e
    FPU_F12 = FPU_F20;                                          // 0x005923e4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005923e8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005923ec: jal 0x56ab70
    a3 = 0;                                                     // 0x005923f0: move $a3, $zero
label_0x5923f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005923f4: ld $ra, 0x20($sp)
label_0x5923f8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005923f8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005923fc: lq $s0, 0x10($sp)
    return;                                                     // 0x00592400: jr $ra
    sp = sp + 0x30;                                             // 0x00592404: addiu $sp, $sp, 0x30
}