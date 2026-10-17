void func_00670410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x00670410: lbu $v1, 0($a0)
    if (v1 < 0) goto label_0x67042c;                            // 0x00670414: bltz $v1, 0x67042c
    v0 = 0;                                                     // 0x00670418: move $v0, $zero
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x0067041c: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x670434;                           // 0x00670420: bnez $v0, 0x670434
    a0 = 0x39 << 16;                                            // 0x00670424: lui $a0, 0x39
    v0 = 0;                                                     // 0x00670428: move $v0, $zero
label_0x67042c:
    goto label_0x670494;                                        // 0x0067042c: b 0x670494
    /* nop */                                                   // 0x00670430: nop 
label_0x670434:
    a1 = 0;                                                     // 0x00670434: move $a1, $zero
    goto label_0x67047c;                                        // 0x00670438: b 0x67047c
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x0067043c: addiu $a0, $a0, 0x6e10
label_0x670440:
    v0 = *(int8_t*)(a0);                                        // 0x00670440: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x670470;                           // 0x00670444: beqz $v0, 0x670470
    v0 = a1 + 1;                                                // 0x00670448: addiu $v0, $a1, 1
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0067044c: lbu $v0, 2($a0)
    if (v0 != v1) goto label_0x67046c;                          // 0x00670450: bne $v0, $v1, 0x67046c
    /* nop */                                                   // 0x00670454: nop 
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x00670458: lw $v1, 0x20($a0)
    v0 = -0x11;                                                 // 0x0067045c: addiu $v0, $zero, -0x11
    v0 = v1 & v0;                                               // 0x00670460: and $v0, $v1, $v0
    goto label_0x670490;                                        // 0x00670464: b 0x670490
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x00670468: sw $v0, 0x20($a0)
label_0x67046c:
    v0 = a1 + 1;                                                // 0x0067046c: addiu $v0, $a1, 1
label_0x670470:
    a0 = a0 + 0x40;                                             // 0x00670470: addiu $a0, $a0, 0x40
    a1 = (int64_t)v0 << 0x30;                                   // 0x00670474: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00670478: dsra32 $a1, $a1, 0x10
label_0x67047c:
    v0 = (int64_t)a1 << 0x30;                                   // 0x0067047c: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00670480: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x00670484: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x670440;                           // 0x00670488: bnez $v0, 0x670440
    /* nop */                                                   // 0x0067048c: nop 
label_0x670490:
    v0 = 0;                                                     // 0x00670490: move $v0, $zero
label_0x670494:
    return;                                                     // 0x00670494: jr $ra
}