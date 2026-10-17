void func_00673870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 8);                                 // 0x00673870: lw $v0, 8($a0)
    if (v0 < 0) goto label_0x673888;                            // 0x00673874: bltz $v0, 0x673888
    v1 = (unsigned)v0 >> 1;                                     // 0x00673878: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067387c: mtc1 $v0, $f0
    goto label_0x6738a0;                                        // 0x00673880: b 0x6738a0
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00673884: cvt.s.w $f2, $f0
label_0x673888:
    v0 = v0 & 1;                                                // 0x00673888: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0067388c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00673890: mtc1 $v1, $f0
    /* nop */                                                   // 0x00673894: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00673898: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0067389c: add.s $f2, $f2, $f2
label_0x6738a0:
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006738a0: lw $v0, 0xc($a0)
    if (v0 < 0) goto label_0x6738b8;                            // 0x006738a4: bltz $v0, 0x6738b8
    v1 = (unsigned)v0 >> 1;                                     // 0x006738a8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006738ac: mtc1 $v0, $f0
    goto label_0x6738d0;                                        // 0x006738b0: b 0x6738d0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006738b4: cvt.s.w $f1, $f0
label_0x6738b8:
    v0 = v0 & 1;                                                // 0x006738b8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006738bc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006738c0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006738c4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006738c8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x006738cc: add.s $f1, $f1, $f1
label_0x6738d0:
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x006738d0: lw $v0, 0x10($a0)
    if (v0 < 0) goto label_0x6738e8;                            // 0x006738d4: bltz $v0, 0x6738e8
    v1 = (unsigned)v0 >> 1;                                     // 0x006738d8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006738dc: mtc1 $v0, $f0
    goto label_0x673900;                                        // 0x006738e0: b 0x673900
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006738e4: cvt.s.w $f0, $f0
label_0x6738e8:
    v0 = v0 & 1;                                                // 0x006738e8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006738ec: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006738f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006738f4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006738f8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006738fc: add.s $f0, $f0, $f0
label_0x673900:
    t0 = *(int16_t*)((a0) + 0x14);                              // 0x00673900: lh $t0, 0x14($a0)
    a2 = 0x40 << 16;                                            // 0x00673904: lui $a2, 0x40
    a1 = *(uint8_t*)(a0);                                       // 0x00673908: lbu $a1, 0($a0)
    a2 = 0x00403db0;  // a2 + 0x3db0                            // 0x0067390c: addiu $a2, $a2, 0x3db0
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x00673910: lbu $v1, 4($a0)
    goto label_0x67395c;                                        // 0x00673914: b 0x67395c
    a3 = 0;                                                     // 0x00673918: move $a3, $zero
label_0x67391c:
    v0 = *(int8_t*)(a2);                                        // 0x0067391c: lb $v0, 0($a2)
    if (v0 == 0) goto label_0x673954;                           // 0x00673920: beqz $v0, 0x673954
    /* nop */                                                   // 0x00673924: nop 
    v0 = *(uint8_t*)((a2) + 0xbc1);                             // 0x00673928: lbu $v0, 0xbc1($a2)
    if (v0 != a1) goto label_0x673954;                          // 0x0067392c: bne $v0, $a1, 0x673954
    /* nop */                                                   // 0x00673930: nop 
    v0 = *(uint8_t*)((a2) + 0xbc2);                             // 0x00673934: lbu $v0, 0xbc2($a2)
    if (v0 != v1) goto label_0x673954;                          // 0x00673938: bne $v0, $v1, 0x673954
    /* nop */                                                   // 0x0067393c: nop 
    *(float*)((a2) + 0x38) = FPU_F2;  // Store float            // 0x00673940: swc1 $f2, 0x38($a2)
    *(float*)((a2) + 0x3c) = FPU_F1;  // Store float            // 0x00673944: swc1 $f1, 0x3c($a2)
    *(float*)((a2) + 0x40) = FPU_F0;  // Store float            // 0x00673948: swc1 $f0, 0x40($a2)
    goto label_0x673968;                                        // 0x0067394c: b 0x673968
    *(uint16_t*)((a2) + 0x92) = t0;                             // 0x00673950: sh $t0, 0x92($a2)
label_0x673954:
    a3 = a3 + 1;                                                // 0x00673954: addiu $a3, $a3, 1
    a2 = a2 + 0xdb0;                                            // 0x00673958: addiu $a2, $a2, 0xdb0
label_0x67395c:
    v0 = (a3 < 0x32) ? 1 : 0;                                   // 0x0067395c: slti $v0, $a3, 0x32
    if (v0 != 0) goto label_0x67391c;                           // 0x00673960: bnez $v0, 0x67391c
    /* nop */                                                   // 0x00673964: nop 
label_0x673968:
    return;                                                     // 0x00673968: jr $ra
    v0 = 0;                                                     // 0x0067396c: move $v0, $zero
}