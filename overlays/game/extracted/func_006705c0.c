void func_006705c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x006705c0: lbu $v1, 0($a0)
    if (v1 < 0) goto label_0x6705dc;                            // 0x006705c4: bltz $v1, 0x6705dc
    v0 = 0;                                                     // 0x006705c8: move $v0, $zero
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x006705cc: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x6705e4;                           // 0x006705d0: bnez $v0, 0x6705e4
    a0 = 0x39 << 16;                                            // 0x006705d4: lui $a0, 0x39
    v0 = 0;                                                     // 0x006705d8: move $v0, $zero
label_0x6705dc:
    goto label_0x670644;                                        // 0x006705dc: b 0x670644
    /* nop */                                                   // 0x006705e0: nop 
label_0x6705e4:
    a1 = 0;                                                     // 0x006705e4: move $a1, $zero
    goto label_0x67062c;                                        // 0x006705e8: b 0x67062c
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x006705ec: addiu $a0, $a0, 0x6e10
label_0x6705f0:
    v0 = *(int8_t*)(a0);                                        // 0x006705f0: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x670620;                           // 0x006705f4: beqz $v0, 0x670620
    v0 = a1 + 1;                                                // 0x006705f8: addiu $v0, $a1, 1
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006705fc: lbu $v0, 2($a0)
    if (v0 != v1) goto label_0x67061c;                          // 0x00670600: bne $v0, $v1, 0x67061c
    /* nop */                                                   // 0x00670604: nop 
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x00670608: lw $v1, 0x20($a0)
    v0 = -0x41;                                                 // 0x0067060c: addiu $v0, $zero, -0x41
    v0 = v1 & v0;                                               // 0x00670610: and $v0, $v1, $v0
    goto label_0x670640;                                        // 0x00670614: b 0x670640
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x00670618: sw $v0, 0x20($a0)
label_0x67061c:
    v0 = a1 + 1;                                                // 0x0067061c: addiu $v0, $a1, 1
label_0x670620:
    a0 = a0 + 0x40;                                             // 0x00670620: addiu $a0, $a0, 0x40
    a1 = (int64_t)v0 << 0x30;                                   // 0x00670624: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00670628: dsra32 $a1, $a1, 0x10
label_0x67062c:
    v0 = (int64_t)a1 << 0x30;                                   // 0x0067062c: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00670630: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x00670634: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6705f0;                           // 0x00670638: bnez $v0, 0x6705f0
    /* nop */                                                   // 0x0067063c: nop 
label_0x670640:
    v0 = 0;                                                     // 0x00670640: move $v0, $zero
label_0x670644:
    return;                                                     // 0x00670644: jr $ra
}