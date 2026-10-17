void func_006b3500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b3500: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b3504: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b3508: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x006b350c: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x400;                                            // 0x006b3510: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x6b3524;                           // 0x006b3514: beqz $v0, 0x6b3524
    s0 = a0;                                                    // 0x006b3518: move $s0, $a0
    goto label_0x6b3568;                                        // 0x006b351c: b 0x6b3568
    v0 = 0;                                                     // 0x006b3520: move $v0, $zero
label_0x6b3524:
    func_00639f10();  // 639f10                                 // 0x006b3524: jal 0x639f10
    a1 = 0;                                                     // 0x006b3528: move $a1, $zero
    if (v0 == 0) goto label_0x6b353c;                           // 0x006b352c: beqz $v0, 0x6b353c
    /* nop */                                                   // 0x006b3530: nop 
    goto label_0x6b3568;                                        // 0x006b3534: b 0x6b3568
    v0 = 0;                                                     // 0x006b3538: move $v0, $zero
label_0x6b353c:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006b353c: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x006b3540: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6b3554;                           // 0x006b3544: beqz $v0, 0x6b3554
    a0 = s0;                                                    // 0x006b3548: move $a0, $s0
    goto label_0x6b3568;                                        // 0x006b354c: b 0x6b3568
    v0 = 0;                                                     // 0x006b3550: move $v0, $zero
label_0x6b3554:
    func_0063c9e0();  // 63c9e0                                 // 0x006b3554: jal 0x63c9e0
    /* nop */                                                   // 0x006b3558: nop 
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006b355c: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x006b3560: xori $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x006b3564: andi $v0, $v0, 0xff
label_0x6b3568:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b3568: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b356c: lq $s0, 0($sp)
    return;                                                     // 0x006b3570: jr $ra
    sp = sp + 0x20;                                             // 0x006b3574: addiu $sp, $sp, 0x20
}