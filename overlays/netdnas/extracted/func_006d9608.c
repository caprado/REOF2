void func_006d9608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d9608: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d960c: sd $ra, 0x10($sp)
    *(uint32_t*)(sp) = a2;                                      // 0x006d9610: sw $a2, 0($sp)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006d9614: sw $a3, 4($sp)
    if (a1 != 0) goto label_0x6d963c;                           // 0x006d9618: bnez $a1, 0x6d963c
    *(uint32_t*)((sp) + 8) = t0;                                // 0x006d961c: sw $t0, 8($sp)
    a1 = sp;                                                    // 0x006d9620: move $a1, $sp
    func_006d94a8();  // 6d94a8                                 // 0x006d9624: jal 0x6d94a8
    a2 = 3;                                                     // 0x006d9628: addiu $a2, $zero, 3
    if (v0 == 0) goto label_0x6d965c;                           // 0x006d962c: beqz $v0, 0x6d965c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9630: ld $ra, 0x10($sp)
    goto label_0x6d9664;                                        // 0x006d9634: b 0x6d9664
    /* nop */                                                   // 0x006d9638: nop 
label_0x6d963c:
    v0 = 1;                                                     // 0x006d963c: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6d9660;                          // 0x006d9640: bne $a1, $v0, 0x6d9660
    v0 = 2;                                                     // 0x006d9644: addiu $v0, $zero, 2
    a1 = sp;                                                    // 0x006d9648: move $a1, $sp
    func_006d9598();  // 6d9598                                 // 0x006d964c: jal 0x6d9598
    a2 = 3;                                                     // 0x006d9650: addiu $a2, $zero, 3
    if (v0 != 0) goto label_0x6d9664;                           // 0x006d9654: bnez $v0, 0x6d9664
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9658: ld $ra, 0x10($sp)
label_0x6d965c:
    v0 = 0;                                                     // 0x006d965c: move $v0, $zero
label_0x6d9660:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9660: ld $ra, 0x10($sp)
label_0x6d9664:
    return;                                                     // 0x006d9664: jr $ra
    sp = sp + 0x20;                                             // 0x006d9668: addiu $sp, $sp, 0x20
}