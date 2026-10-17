void func_00590810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00590810: addiu $sp, $sp, -0x30
    v1 = 0x174;                                                 // 0x00590814: addiu $v1, $zero, 0x174
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00590818: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0059081c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00590820: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00590824: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00590828: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x590d6c;                          // 0x0059082c: beq $a0, $v1, 0x590d6c
    FPU_F20 = FPU_F12;                                          // 0x00590830: mov.s $f20, $f12
    v1 = 0x172;                                                 // 0x00590834: addiu $v1, $zero, 0x172
    if (a0 == v1) goto label_0x590d38;                          // 0x00590838: beq $a0, $v1, 0x590d38
    v1 = 0x135;                                                 // 0x0059083c: addiu $v1, $zero, 0x135
    if (a0 == v1) goto label_0x590c8c;                          // 0x00590840: beq $a0, $v1, 0x590c8c
    /* nop */                                                   // 0x00590844: nop 
    v1 = 0x134;                                                 // 0x00590848: addiu $v1, $zero, 0x134
    if (a0 == v1) goto label_0x590be0;                          // 0x0059084c: beq $a0, $v1, 0x590be0
    v1 = 0x133;                                                 // 0x00590850: addiu $v1, $zero, 0x133
    if (a0 == v1) goto label_0x590b4c;                          // 0x00590854: beq $a0, $v1, 0x590b4c
    /* nop */                                                   // 0x00590858: nop 
    v1 = 0x130;                                                 // 0x0059085c: addiu $v1, $zero, 0x130
    if (a0 == v1) goto label_0x590ae8;                          // 0x00590860: beq $a0, $v1, 0x590ae8
    v1 = 0x12c;                                                 // 0x00590864: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x590acc;                          // 0x00590868: beq $a0, $v1, 0x590acc
    /* nop */                                                   // 0x0059086c: nop 
    v1 = 0x68;                                                  // 0x00590870: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x590a98;                          // 0x00590874: beq $a0, $v1, 0x590a98
    v1 = 0x67;                                                  // 0x00590878: addiu $v1, $zero, 0x67
    if (a0 == v1) goto label_0x590a14;                          // 0x0059087c: beq $a0, $v1, 0x590a14
    /* nop */                                                   // 0x00590880: nop 
    v1 = 0x66;                                                  // 0x00590884: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x590940;                          // 0x00590888: beq $a0, $v1, 0x590940
    v1 = 0x65;                                                  // 0x0059088c: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x5908a0;                          // 0x00590890: beq $a0, $v1, 0x5908a0
    /* nop */                                                   // 0x00590894: nop 
    goto label_0x590d84;                                        // 0x00590898: b 0x590d84
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0059089c: lhu $a0, 0x1f2($s0)
label_0x5908a0:
    a0 = 0x22;                                                  // 0x005908a0: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x005908a4: move $a1, $s0
    a2 = 0;                                                     // 0x005908a8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005908ac: jal 0x56ab70
    a3 = 0;                                                     // 0x005908b0: move $a3, $zero
    a0 = 0x48;                                                  // 0x005908b4: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x005908b8: move $a1, $s0
    a2 = 0;                                                     // 0x005908bc: move $a2, $zero
    a3 = 0;                                                     // 0x005908c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005908c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005908c8: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x005908cc: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x005908d0: move $a1, $s0
    a2 = 0;                                                     // 0x005908d4: move $a2, $zero
    a3 = 0;                                                     // 0x005908d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005908dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005908e0: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x005908e4: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x005908e8: move $a1, $s0
    a2 = 6;                                                     // 0x005908ec: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005908f0: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005908f4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005908f8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005908fc: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x00590900: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x00590904: move $a1, $s0
    a2 = 6;                                                     // 0x00590908: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x0059090c: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x00590910: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00590914: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00590918: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x0059091c: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00590920: move $a1, $s0
    a2 = 6;                                                     // 0x00590924: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00590928: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x0059092c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00590930: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00590934: mov.s $f12, $f20
    goto label_0x590d80;                                        // 0x00590938: b 0x590d80
    /* nop */                                                   // 0x0059093c: nop 
label_0x590940:
    a0 = 0x1c;                                                  // 0x00590940: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00590944: move $a1, $s0
    a2 = 0;                                                     // 0x00590948: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0059094c: jal 0x56ab70
    a3 = 0;                                                     // 0x00590950: move $a3, $zero
    a0 = 0x46;                                                  // 0x00590954: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00590958: move $a1, $s0
    a2 = 0;                                                     // 0x0059095c: move $a2, $zero
    a3 = 0;                                                     // 0x00590960: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590964: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590968: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x0059096c: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x00590970: move $a1, $s0
    a2 = 0;                                                     // 0x00590974: move $a2, $zero
    a3 = 0;                                                     // 0x00590978: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0059097c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590980: mov.s $f12, $f20
    a0 = 0xa0;                                                  // 0x00590984: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x00590988: move $a1, $s0
    a2 = 0;                                                     // 0x0059098c: move $a2, $zero
    a3 = 0;                                                     // 0x00590990: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590994: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590998: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x0059099c: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005909a0: move $a1, $s0
    a2 = 6;                                                     // 0x005909a4: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005909a8: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005909ac: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005909b0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005909b4: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x005909b8: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x005909bc: move $a1, $s0
    a2 = 6;                                                     // 0x005909c0: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x005909c4: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x005909c8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005909cc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005909d0: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x005909d4: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x005909d8: move $a1, $s0
    a2 = 6;                                                     // 0x005909dc: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005909e0: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005909e4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005909e8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005909ec: mov.s $f12, $f20
    a0 = 0xa0;                                                  // 0x005909f0: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x005909f4: move $a1, $s0
    a2 = 6;                                                     // 0x005909f8: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x005909fc: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x00590a00: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00590a04: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00590a08: mov.s $f12, $f20
    goto label_0x590d80;                                        // 0x00590a0c: b 0x590d80
    /* nop */                                                   // 0x00590a10: nop 
label_0x590a14:
    a0 = 0x1c;                                                  // 0x00590a14: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00590a18: move $a1, $s0
    a2 = 1;                                                     // 0x00590a1c: addiu $a2, $zero, 1
    func_0056ab70();  // 56ab70                                 // 0x00590a20: jal 0x56ab70
    a3 = 0;                                                     // 0x00590a24: move $a3, $zero
    a0 = 0x36;                                                  // 0x00590a28: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00590a2c: move $a1, $s0
    a2 = 1;                                                     // 0x00590a30: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00590a34: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590a38: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590a3c: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x00590a40: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x00590a44: move $a1, $s0
    a2 = 2;                                                     // 0x00590a48: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00590a4c: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00590a50: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00590a54: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00590a58: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00590a5c: move $a1, $s0
    a2 = 6;                                                     // 0x00590a60: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00590a64: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x00590a68: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00590a6c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00590a70: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00590a74: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00590a78: move $a1, $s0
    a2 = 6;                                                     // 0x00590a7c: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00590a80: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x00590a84: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00590a88: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00590a8c: mov.s $f12, $f20
    goto label_0x590d80;                                        // 0x00590a90: b 0x590d80
    /* nop */                                                   // 0x00590a94: nop 
label_0x590a98:
    a0 = 8;                                                     // 0x00590a98: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00590a9c: move $a1, $s0
    a2 = 0;                                                     // 0x00590aa0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590aa4: jal 0x56ab70
    a3 = 0;                                                     // 0x00590aa8: move $a3, $zero
    a0 = 0x18;                                                  // 0x00590aac: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00590ab0: move $a1, $s0
    a2 = 0;                                                     // 0x00590ab4: move $a2, $zero
    a3 = 0;                                                     // 0x00590ab8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590abc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590ac0: mov.s $f12, $f20
    goto label_0x590d80;                                        // 0x00590ac4: b 0x590d80
    /* nop */                                                   // 0x00590ac8: nop 
label_0x590acc:
    a0 = 4;                                                     // 0x00590acc: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x00590ad0: move $a1, $s0
    a2 = 2;                                                     // 0x00590ad4: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00590ad8: jal 0x56acb0
    a3 = 8;                                                     // 0x00590adc: addiu $a3, $zero, 8
    goto label_0x590d80;                                        // 0x00590ae0: b 0x590d80
    /* nop */                                                   // 0x00590ae4: nop 
label_0x590ae8:
    a0 = 0x16;                                                  // 0x00590ae8: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00590aec: move $a1, $s0
    a2 = 2;                                                     // 0x00590af0: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00590af4: jal 0x56acb0
    a3 = 3;                                                     // 0x00590af8: addiu $a3, $zero, 3
    a0 = 0x1e;                                                  // 0x00590afc: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00590b00: move $a1, $s0
    a2 = 0;                                                     // 0x00590b04: move $a2, $zero
    a3 = 0x7a;                                                  // 0x00590b08: addiu $a3, $zero, 0x7a
    func_0056b030();  // 56b030                                 // 0x00590b0c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00590b10: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x00590b14: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00590b18: move $a1, $s0
    a2 = 0;                                                     // 0x00590b1c: move $a2, $zero
    a3 = 0;                                                     // 0x00590b20: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590b24: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590b28: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x00590b2c: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x00590b30: move $a1, $s0
    a2 = 0;                                                     // 0x00590b34: move $a2, $zero
    a3 = 0;                                                     // 0x00590b38: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590b3c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590b40: mov.s $f12, $f20
    goto label_0x590d80;                                        // 0x00590b44: b 0x590d80
    /* nop */                                                   // 0x00590b48: nop 
label_0x590b4c:
    a0 = 0x26;                                                  // 0x00590b4c: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00590b50: move $a1, $s0
    a2 = 0;                                                     // 0x00590b54: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590b58: jal 0x56ab70
    a3 = 0;                                                     // 0x00590b5c: move $a3, $zero
    a0 = 0x46;                                                  // 0x00590b60: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00590b64: move $a1, $s0
    a2 = 0;                                                     // 0x00590b68: move $a2, $zero
    a3 = 0;                                                     // 0x00590b6c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590b70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590b74: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00590b78: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00590b7c: move $a1, $s0
    a2 = 0;                                                     // 0x00590b80: move $a2, $zero
    a3 = 1;                                                     // 0x00590b84: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00590b88: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00590b8c: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00590b90: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00590b94: move $a1, $s0
    a2 = 2;                                                     // 0x00590b98: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00590b9c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00590ba0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00590ba4: mov.s $f12, $f20
    a0 = 0xc;                                                   // 0x00590ba8: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x00590bac: move $a1, $s0
    a2 = 2;                                                     // 0x00590bb0: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00590bb4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00590bb8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00590bbc: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00590bc0: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00590bc4: move $a1, $s0
    a2 = 3;                                                     // 0x00590bc8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00590bcc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00590bd0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00590bd4: mov.s $f12, $f20
    goto label_0x590d80;                                        // 0x00590bd8: b 0x590d80
    /* nop */                                                   // 0x00590bdc: nop 
label_0x590be0:
    a0 = 0x18;                                                  // 0x00590be0: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00590be4: move $a1, $s0
    a2 = 0;                                                     // 0x00590be8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590bec: jal 0x56ab70
    a3 = 0;                                                     // 0x00590bf0: move $a3, $zero
    a0 = 0x4a;                                                  // 0x00590bf4: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00590bf8: move $a1, $s0
    a2 = 0;                                                     // 0x00590bfc: move $a2, $zero
    a3 = 0;                                                     // 0x00590c00: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590c04: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590c08: mov.s $f12, $f20
    a0 = 0x66;                                                  // 0x00590c0c: addiu $a0, $zero, 0x66
    a1 = s0;                                                    // 0x00590c10: move $a1, $s0
    a2 = 0;                                                     // 0x00590c14: move $a2, $zero
    a3 = 0;                                                     // 0x00590c18: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590c1c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590c20: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00590c24: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00590c28: move $a1, $s0
    a2 = 0;                                                     // 0x00590c2c: move $a2, $zero
    a3 = 1;                                                     // 0x00590c30: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00590c34: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00590c38: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00590c3c: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00590c40: move $a1, $s0
    a2 = 2;                                                     // 0x00590c44: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00590c48: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00590c4c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00590c50: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00590c54: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00590c58: move $a1, $s0
    a2 = 2;                                                     // 0x00590c5c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00590c60: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00590c64: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00590c68: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00590c6c: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00590c70: move $a1, $s0
    a2 = 3;                                                     // 0x00590c74: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00590c78: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00590c7c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00590c80: mov.s $f12, $f20
    goto label_0x590d80;                                        // 0x00590c84: b 0x590d80
    /* nop */                                                   // 0x00590c88: nop 
label_0x590c8c:
    a0 = 0x1c;                                                  // 0x00590c8c: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00590c90: move $a1, $s0
    a2 = 0;                                                     // 0x00590c94: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590c98: jal 0x56ab70
    a3 = 0;                                                     // 0x00590c9c: move $a3, $zero
    a0 = 0x1e;                                                  // 0x00590ca0: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00590ca4: move $a1, $s0
    a2 = 0;                                                     // 0x00590ca8: move $a2, $zero
    a3 = 0;                                                     // 0x00590cac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590cb0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590cb4: mov.s $f12, $f20
    a0 = 0x52;                                                  // 0x00590cb8: addiu $a0, $zero, 0x52
    a1 = s0;                                                    // 0x00590cbc: move $a1, $s0
    a2 = 0;                                                     // 0x00590cc0: move $a2, $zero
    a3 = 0;                                                     // 0x00590cc4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590cc8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590ccc: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x00590cd0: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00590cd4: move $a1, $s0
    a2 = 0;                                                     // 0x00590cd8: move $a2, $zero
    a3 = 1;                                                     // 0x00590cdc: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00590ce0: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00590ce4: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x00590ce8: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00590cec: move $a1, $s0
    a2 = 2;                                                     // 0x00590cf0: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00590cf4: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00590cf8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00590cfc: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00590d00: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00590d04: move $a1, $s0
    a2 = 2;                                                     // 0x00590d08: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00590d0c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00590d10: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00590d14: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00590d18: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00590d1c: move $a1, $s0
    a2 = 3;                                                     // 0x00590d20: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00590d24: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00590d28: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00590d2c: mov.s $f12, $f20
    goto label_0x590d80;                                        // 0x00590d30: b 0x590d80
    /* nop */                                                   // 0x00590d34: nop 
label_0x590d38:
    a0 = 0x10;                                                  // 0x00590d38: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00590d3c: move $a1, $s0
    a2 = 0;                                                     // 0x00590d40: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590d44: jal 0x56ab70
    a3 = 0;                                                     // 0x00590d48: move $a3, $zero
    a0 = 0x18;                                                  // 0x00590d4c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00590d50: move $a1, $s0
    a2 = 0;                                                     // 0x00590d54: move $a2, $zero
    a3 = 0;                                                     // 0x00590d58: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590d5c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00590d60: mov.s $f12, $f20
    goto label_0x590d80;                                        // 0x00590d64: b 0x590d80
    /* nop */                                                   // 0x00590d68: nop 
label_0x590d6c:
    a0 = 0x14;                                                  // 0x00590d6c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00590d70: move $a1, $s0
    a2 = 0;                                                     // 0x00590d74: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00590d78: jal 0x56ab70
    a3 = 0;                                                     // 0x00590d7c: move $a3, $zero
label_0x590d80:
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00590d80: lhu $a0, 0x1f2($s0)
label_0x590d84:
    v1 = 0x17b;                                                 // 0x00590d84: addiu $v1, $zero, 0x17b
    if (a0 == v1) goto label_0x590e5c;                          // 0x00590d88: beq $a0, $v1, 0x590e5c
    v1 = 0x17a;                                                 // 0x00590d8c: addiu $v1, $zero, 0x17a
    if (a0 == v1) goto label_0x590e24;                          // 0x00590d90: beq $a0, $v1, 0x590e24
    /* nop */                                                   // 0x00590d94: nop 
    v1 = 0x120;                                                 // 0x00590d98: addiu $v1, $zero, 0x120
    if (a0 == v1) goto label_0x590dec;                          // 0x00590d9c: beq $a0, $v1, 0x590dec
    v1 = 0x11f;                                                 // 0x00590da0: addiu $v1, $zero, 0x11f
    if (a0 == v1) goto label_0x590db4;                          // 0x00590da4: beq $a0, $v1, 0x590db4
    /* nop */                                                   // 0x00590da8: nop 
    goto label_0x590e90;                                        // 0x00590dac: b 0x590e90
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00590db0: ld $ra, 0x20($sp)
label_0x590db4:
    a0 = 0x1c;                                                  // 0x00590db4: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00590db8: move $a1, $s0
    a2 = 0;                                                     // 0x00590dbc: move $a2, $zero
    a3 = 0;                                                     // 0x00590dc0: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00590dc4: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00590dc8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00590dcc: move $a1, $s0
    a0 = 0x4e;                                                  // 0x00590dd0: addiu $a0, $zero, 0x4e
    FPU_F12 = FPU_F20;                                          // 0x00590dd4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00590dd8: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00590ddc: jal 0x56ac10
    a3 = 0;                                                     // 0x00590de0: move $a3, $zero
    goto label_0x590e8c;                                        // 0x00590de4: b 0x590e8c
    /* nop */                                                   // 0x00590de8: nop 
label_0x590dec:
    a0 = 0x1c;                                                  // 0x00590dec: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00590df0: move $a1, $s0
    a2 = 0;                                                     // 0x00590df4: move $a2, $zero
    a3 = 0;                                                     // 0x00590df8: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00590dfc: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00590e00: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00590e04: move $a1, $s0
    a0 = 0x4e;                                                  // 0x00590e08: addiu $a0, $zero, 0x4e
    FPU_F12 = FPU_F20;                                          // 0x00590e0c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00590e10: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00590e14: jal 0x56ac10
    a3 = 0;                                                     // 0x00590e18: move $a3, $zero
    goto label_0x590e8c;                                        // 0x00590e1c: b 0x590e8c
    /* nop */                                                   // 0x00590e20: nop 
label_0x590e24:
    a0 = 0x12;                                                  // 0x00590e24: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00590e28: move $a1, $s0
    a2 = 0;                                                     // 0x00590e2c: move $a2, $zero
    a3 = 0;                                                     // 0x00590e30: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00590e34: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00590e38: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00590e3c: move $a1, $s0
    a0 = 0x20;                                                  // 0x00590e40: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x00590e44: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00590e48: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00590e4c: jal 0x56ac10
    a3 = 0;                                                     // 0x00590e50: move $a3, $zero
    goto label_0x590e8c;                                        // 0x00590e54: b 0x590e8c
    /* nop */                                                   // 0x00590e58: nop 
label_0x590e5c:
    a0 = 0x10;                                                  // 0x00590e5c: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00590e60: move $a1, $s0
    a2 = 0;                                                     // 0x00590e64: move $a2, $zero
    a3 = 0;                                                     // 0x00590e68: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00590e6c: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00590e70: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00590e74: move $a1, $s0
    a0 = 0x16;                                                  // 0x00590e78: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x00590e7c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00590e80: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00590e84: jal 0x56ac10
    a3 = 0;                                                     // 0x00590e88: move $a3, $zero
label_0x590e8c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00590e8c: ld $ra, 0x20($sp)
label_0x590e90:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00590e90: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00590e94: lq $s0, 0x10($sp)
    return;                                                     // 0x00590e98: jr $ra
    sp = sp + 0x30;                                             // 0x00590e9c: addiu $sp, $sp, 0x30
}