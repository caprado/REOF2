void func_0071b640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071b640: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071b644: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0071b648: move $s0, $a0
    a0 = a1;                                                    // 0x0071b64c: move $a0, $a1
    a1 = a2;                                                    // 0x0071b650: move $a1, $a2
    a2 = a3;                                                    // 0x0071b654: move $a2, $a3
    a3 = sp;                                                    // 0x0071b658: move $a3, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071b65c: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x0071b660: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071b664: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071b668: sd $ra, 0x28($sp)
    func_0071af58();  // 71af58                                 // 0x0071b66c: jal 0x71af58
    s2 = t1;                                                    // 0x0071b670: move $s2, $t1
    a1 = s0;                                                    // 0x0071b674: move $a1, $s0
    a2 = s1;                                                    // 0x0071b678: move $a2, $s1
    if (v0 != 0) goto label_0x71b694;                           // 0x0071b67c: bnez $v0, 0x71b694
    a3 = s2;                                                    // 0x0071b680: move $a3, $s2
    func_0071b2f8();  // 71b2f8                                 // 0x0071b684: jal 0x71b2f8
    a0 = *(int32_t*)(sp);                                       // 0x0071b688: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x71b6a0;                           // 0x0071b68c: beqz $v0, 0x71b6a0
    /* nop */                                                   // 0x0071b690: nop 
label_0x71b694:
    goto label_0x71b6b4;                                        // 0x0071b694: b 0x71b6b4
    v0 = -1;                                                    // 0x0071b698: addiu $v0, $zero, -1
    /* nop */                                                   // 0x0071b69c: nop 
label_0x71b6a0:
    func_0071b378();  // 71b378                                 // 0x0071b6a0: jal 0x71b378
    a0 = *(int32_t*)(sp);                                       // 0x0071b6a4: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x0071b6a8: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x0071b6ac: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x0071b6b0: move $v0, $v1
label_0x71b6b4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071b6b4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071b6b8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071b6bc: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071b6c0: ld $ra, 0x28($sp)
    return;                                                     // 0x0071b6c4: jr $ra
    sp = sp + 0x30;                                             // 0x0071b6c8: addiu $sp, $sp, 0x30
}