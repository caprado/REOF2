void func_006704a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x006704a0: lbu $v1, 0($a0)
    if (v1 < 0) goto label_0x6704bc;                            // 0x006704a4: bltz $v1, 0x6704bc
    v0 = 0;                                                     // 0x006704a8: move $v0, $zero
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x006704ac: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x6704c4;                           // 0x006704b0: bnez $v0, 0x6704c4
    a0 = 0x39 << 16;                                            // 0x006704b4: lui $a0, 0x39
    v0 = 0;                                                     // 0x006704b8: move $v0, $zero
label_0x6704bc:
    goto label_0x670520;                                        // 0x006704bc: b 0x670520
    /* nop */                                                   // 0x006704c0: nop 
label_0x6704c4:
    a1 = 0;                                                     // 0x006704c4: move $a1, $zero
    goto label_0x670508;                                        // 0x006704c8: b 0x670508
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x006704cc: addiu $a0, $a0, 0x6e10
label_0x6704d0:
    v0 = *(int8_t*)(a0);                                        // 0x006704d0: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6704fc;                           // 0x006704d4: beqz $v0, 0x6704fc
    v0 = a1 + 1;                                                // 0x006704d8: addiu $v0, $a1, 1
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006704dc: lbu $v0, 2($a0)
    if (v0 != v1) goto label_0x6704f8;                          // 0x006704e0: bne $v0, $v1, 0x6704f8
    /* nop */                                                   // 0x006704e4: nop 
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x006704e8: lw $v0, 0x20($a0)
    v0 = v0 | 0x20;                                             // 0x006704ec: ori $v0, $v0, 0x20
    goto label_0x67051c;                                        // 0x006704f0: b 0x67051c
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x006704f4: sw $v0, 0x20($a0)
label_0x6704f8:
    v0 = a1 + 1;                                                // 0x006704f8: addiu $v0, $a1, 1
label_0x6704fc:
    a0 = a0 + 0x40;                                             // 0x006704fc: addiu $a0, $a0, 0x40
    a1 = (int64_t)v0 << 0x30;                                   // 0x00670500: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00670504: dsra32 $a1, $a1, 0x10
label_0x670508:
    v0 = (int64_t)a1 << 0x30;                                   // 0x00670508: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067050c: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x00670510: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6704d0;                           // 0x00670514: bnez $v0, 0x6704d0
    /* nop */                                                   // 0x00670518: nop 
label_0x67051c:
    v0 = 0;                                                     // 0x0067051c: move $v0, $zero
label_0x670520:
    return;                                                     // 0x00670520: jr $ra
}