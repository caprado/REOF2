void func_006c4628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4628: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c462c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4630: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4634: sd $ra, 0x20($sp)
    func_006c4118();  // 6c4118                                 // 0x006c4638: jal 0x6c4118
    s0 = a0;                                                    // 0x006c463c: move $s0, $a0
    a0 = v0 + 7;                                                // 0x006c4640: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006c4644: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006c4648: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006c464c: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006c4650: movn $v0, $a0, $v1
    v0 = v0 >> 3;                                               // 0x006c4654: sra $v0, $v0, 3
    v0 = (v0 < 9) ? 1 : 0;                                      // 0x006c4658: slti $v0, $v0, 9
    if (v0 != 0) goto label_0x6c466c;                           // 0x006c465c: bnez $v0, 0x6c466c
    s1 = 0;                                                     // 0x006c4660: move $s1, $zero
    goto label_0x6c46a0;                                        // 0x006c4664: b 0x6c46a0
    v0 = -1;                                                    // 0x006c4668: addiu $v0, $zero, -1
label_0x6c466c:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c466c: lw $v0, 4($s0)
    v1 = v0 + -1;                                               // 0x006c4670: addiu $v1, $v0, -1
    if (v1 < 0) goto label_0x6c46a0;                            // 0x006c4674: bltz $v1, 0x6c46a0
    v0 = s1;                                                    // 0x006c4678: move $v0, $s1
    a0 = *(int32_t*)(s0);                                       // 0x006c467c: lw $a0, 0($s0)
label_0x6c4680:
    v0 = v1 << 3;                                               // 0x006c4680: sll $v0, $v1, 3
    v0 = v0 + a0;                                               // 0x006c4684: addu $v0, $v0, $a0
    v1 = v1 + -1;                                               // 0x006c4688: addiu $v1, $v1, -1
    s1 = *(int64_t*)(v0);                                       // 0x006c468c: ld $s1, 0($v0)
    /* nop */                                                   // 0x006c4690: nop 
    if (v1 >= 0) goto label_0x6c4680;                           // 0x006c4694: bgez $v1, 0x6c4680
    /* nop */                                                   // 0x006c4698: nop 
    v0 = s1;                                                    // 0x006c469c: move $v0, $s1
label_0x6c46a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c46a0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c46a4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c46a8: ld $s0, 0($sp)
    return;                                                     // 0x006c46ac: jr $ra
    sp = sp + 0x30;                                             // 0x006c46b0: addiu $sp, $sp, 0x30
}