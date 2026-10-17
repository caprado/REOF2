void func_0060f840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0060f840: addiu $sp, $sp, -0x30
    v1 = 0x15f;                                                 // 0x0060f844: addiu $v1, $zero, 0x15f
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0060f848: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0060f84c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0060f850: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0060f854: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0060f858: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x60faf4;                          // 0x0060f85c: beq $a0, $v1, 0x60faf4
    FPU_F20 = FPU_F12;                                          // 0x0060f860: mov.s $f20, $f12
    v1 = 0x15e;                                                 // 0x0060f864: addiu $v1, $zero, 0x15e
    if (a0 == v1) goto label_0x60fac0;                          // 0x0060f868: beq $a0, $v1, 0x60fac0
    v1 = 0x132;                                                 // 0x0060f86c: addiu $v1, $zero, 0x132
    if (a0 == v1) goto label_0x60faa8;                          // 0x0060f870: beq $a0, $v1, 0x60faa8
    a1 = s0;                                                    // 0x0060f874: move $a1, $s0
    v1 = 0x130;                                                 // 0x0060f878: addiu $v1, $zero, 0x130
    if (a0 == v1) goto label_0x60fa90;                          // 0x0060f87c: beq $a0, $v1, 0x60fa90
    a1 = s0;                                                    // 0x0060f880: move $a1, $s0
    v1 = 0x12e;                                                 // 0x0060f884: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x60fa74;                          // 0x0060f888: beq $a0, $v1, 0x60fa74
    a1 = s0;                                                    // 0x0060f88c: move $a1, $s0
    v1 = 0x12d;                                                 // 0x0060f890: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x60fa70;                          // 0x0060f894: beq $a0, $v1, 0x60fa70
    v1 = 0x12c;                                                 // 0x0060f898: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x60fa70;                          // 0x0060f89c: beq $a0, $v1, 0x60fa70
    /* nop */                                                   // 0x0060f8a0: nop 
    v1 = 0xfd;                                                  // 0x0060f8a4: addiu $v1, $zero, 0xfd
    if (a0 == v1) goto label_0x60fa3c;                          // 0x0060f8a8: beq $a0, $v1, 0x60fa3c
    v1 = 0xfc;                                                  // 0x0060f8ac: addiu $v1, $zero, 0xfc
    if (a0 == v1) goto label_0x60fa24;                          // 0x0060f8b0: beq $a0, $v1, 0x60fa24
    a1 = s0;                                                    // 0x0060f8b4: move $a1, $s0
    v1 = 0xfb;                                                  // 0x0060f8b8: addiu $v1, $zero, 0xfb
    if (a0 == v1) goto label_0x60fa0c;                          // 0x0060f8bc: beq $a0, $v1, 0x60fa0c
    a1 = s0;                                                    // 0x0060f8c0: move $a1, $s0
    v1 = 0xfa;                                                  // 0x0060f8c4: addiu $v1, $zero, 0xfa
    if (a0 == v1) goto label_0x60f9d8;                          // 0x0060f8c8: beq $a0, $v1, 0x60f9d8
    v1 = 0x97;                                                  // 0x0060f8cc: addiu $v1, $zero, 0x97
    if (a0 == v1) goto label_0x60f974;                          // 0x0060f8d0: beq $a0, $v1, 0x60f974
    /* nop */                                                   // 0x0060f8d4: nop 
    v1 = 0x96;                                                  // 0x0060f8d8: addiu $v1, $zero, 0x96
    if (a0 == v1) goto label_0x60f928;                          // 0x0060f8dc: beq $a0, $v1, 0x60f928
    v1 = 0x69;                                                  // 0x0060f8e0: addiu $v1, $zero, 0x69
    if (a0 == v1) goto label_0x60f8f4;                          // 0x0060f8e4: beq $a0, $v1, 0x60f8f4
    /* nop */                                                   // 0x0060f8e8: nop 
    goto label_0x60fb24;                                        // 0x0060f8ec: b 0x60fb24
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060f8f0: ld $ra, 0x20($sp)
label_0x60f8f4:
    a0 = 6;                                                     // 0x0060f8f4: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x0060f8f8: move $a1, $s0
    a2 = 8;                                                     // 0x0060f8fc: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x0060f900: jal 0x57d7b0
    a3 = 2;                                                     // 0x0060f904: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x0060f908: move $a1, $s0
    a0 = 0x2c;                                                  // 0x0060f90c: addiu $a0, $zero, 0x2c
    FPU_F12 = FPU_F20;                                          // 0x0060f910: mov.s $f12, $f20
    a2 = 8;                                                     // 0x0060f914: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x0060f918: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060f91c: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060f920: b 0x60fb20
    /* nop */                                                   // 0x0060f924: nop 
label_0x60f928:
    a0 = 4;                                                     // 0x0060f928: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0060f92c: move $a1, $s0
    a2 = 1;                                                     // 0x0060f930: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x0060f934: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060f938: move $a3, $zero
    a0 = 0x21;                                                  // 0x0060f93c: addiu $a0, $zero, 0x21
    a1 = s0;                                                    // 0x0060f940: move $a1, $s0
    a2 = 1;                                                     // 0x0060f944: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0060f948: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0060f94c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0060f950: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0060f954: move $a1, $s0
    a0 = 0x3e;                                                  // 0x0060f958: addiu $a0, $zero, 0x3e
    FPU_F12 = FPU_F20;                                          // 0x0060f95c: mov.s $f12, $f20
    a2 = 1;                                                     // 0x0060f960: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x0060f964: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060f968: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060f96c: b 0x60fb20
    /* nop */                                                   // 0x0060f970: nop 
label_0x60f974:
    a0 = 4;                                                     // 0x0060f974: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0060f978: move $a1, $s0
    a2 = 1;                                                     // 0x0060f97c: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x0060f980: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060f984: move $a3, $zero
    a0 = 0xe;                                                   // 0x0060f988: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0060f98c: move $a1, $s0
    a2 = 1;                                                     // 0x0060f990: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0060f994: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0060f998: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0060f99c: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x0060f9a0: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0060f9a4: move $a1, $s0
    a2 = 1;                                                     // 0x0060f9a8: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0060f9ac: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0060f9b0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0060f9b4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0060f9b8: move $a1, $s0
    a0 = 0x26;                                                  // 0x0060f9bc: addiu $a0, $zero, 0x26
    FPU_F12 = FPU_F20;                                          // 0x0060f9c0: mov.s $f12, $f20
    a2 = 2;                                                     // 0x0060f9c4: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0060f9c8: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060f9cc: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060f9d0: b 0x60fb20
    /* nop */                                                   // 0x0060f9d4: nop 
label_0x60f9d8:
    a0 = 4;                                                     // 0x0060f9d8: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0060f9dc: move $a1, $s0
    a2 = 0;                                                     // 0x0060f9e0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0060f9e4: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060f9e8: move $a3, $zero
    a1 = s0;                                                    // 0x0060f9ec: move $a1, $s0
    a0 = 0x18;                                                  // 0x0060f9f0: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x0060f9f4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0060f9f8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0060f9fc: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fa00: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060fa04: b 0x60fb20
    /* nop */                                                   // 0x0060fa08: nop 
label_0x60fa0c:
    a0 = 0;                                                     // 0x0060fa0c: move $a0, $zero
    a2 = 0;                                                     // 0x0060fa10: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0060fa14: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fa18: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060fa1c: b 0x60fb20
    /* nop */                                                   // 0x0060fa20: nop 
label_0x60fa24:
    a0 = 4;                                                     // 0x0060fa24: addiu $a0, $zero, 4
    a2 = 0;                                                     // 0x0060fa28: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0060fa2c: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fa30: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060fa34: b 0x60fb20
    /* nop */                                                   // 0x0060fa38: nop 
label_0x60fa3c:
    a0 = 0xa;                                                   // 0x0060fa3c: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0060fa40: move $a1, $s0
    a2 = 1;                                                     // 0x0060fa44: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x0060fa48: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fa4c: move $a3, $zero
    a1 = s0;                                                    // 0x0060fa50: move $a1, $s0
    a0 = 0x26;                                                  // 0x0060fa54: addiu $a0, $zero, 0x26
    FPU_F12 = FPU_F20;                                          // 0x0060fa58: mov.s $f12, $f20
    a2 = 1;                                                     // 0x0060fa5c: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x0060fa60: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fa64: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060fa68: b 0x60fb20
    /* nop */                                                   // 0x0060fa6c: nop 
label_0x60fa70:
    a1 = s0;                                                    // 0x0060fa70: move $a1, $s0
label_0x60fa74:
    a0 = 0;                                                     // 0x0060fa74: move $a0, $zero
    FPU_F12 = FPU_F20;                                          // 0x0060fa78: mov.s $f12, $f20
    a2 = 6;                                                     // 0x0060fa7c: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x0060fa80: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fa84: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060fa88: b 0x60fb20
    /* nop */                                                   // 0x0060fa8c: nop 
label_0x60fa90:
    a0 = 2;                                                     // 0x0060fa90: addiu $a0, $zero, 2
    a2 = 4;                                                     // 0x0060fa94: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x0060fa98: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fa9c: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060faa0: b 0x60fb20
    /* nop */                                                   // 0x0060faa4: nop 
label_0x60faa8:
    a0 = 0x26;                                                  // 0x0060faa8: addiu $a0, $zero, 0x26
    a2 = 0;                                                     // 0x0060faac: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0060fab0: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fab4: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060fab8: b 0x60fb20
    /* nop */                                                   // 0x0060fabc: nop 
label_0x60fac0:
    a0 = 2;                                                     // 0x0060fac0: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x0060fac4: move $a1, $s0
    a2 = 0xa;                                                   // 0x0060fac8: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x0060facc: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fad0: move $a3, $zero
    a1 = s0;                                                    // 0x0060fad4: move $a1, $s0
    a0 = 6;                                                     // 0x0060fad8: addiu $a0, $zero, 6
    FPU_F12 = FPU_F20;                                          // 0x0060fadc: mov.s $f12, $f20
    a2 = 0xc;                                                   // 0x0060fae0: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x0060fae4: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fae8: move $a3, $zero
    goto label_0x60fb20;                                        // 0x0060faec: b 0x60fb20
    /* nop */                                                   // 0x0060faf0: nop 
label_0x60faf4:
    a0 = 4;                                                     // 0x0060faf4: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0060faf8: move $a1, $s0
    a2 = 1;                                                     // 0x0060fafc: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x0060fb00: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fb04: move $a3, $zero
    a1 = s0;                                                    // 0x0060fb08: move $a1, $s0
    a0 = 0x1e;                                                  // 0x0060fb0c: addiu $a0, $zero, 0x1e
    FPU_F12 = FPU_F20;                                          // 0x0060fb10: mov.s $f12, $f20
    a2 = 1;                                                     // 0x0060fb14: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x0060fb18: jal 0x57d7b0
    a3 = 0;                                                     // 0x0060fb1c: move $a3, $zero
label_0x60fb20:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060fb20: ld $ra, 0x20($sp)
label_0x60fb24:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0060fb24: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0060fb28: lq $s0, 0x10($sp)
    return;                                                     // 0x0060fb2c: jr $ra
    sp = sp + 0x30;                                             // 0x0060fb30: addiu $sp, $sp, 0x30
}