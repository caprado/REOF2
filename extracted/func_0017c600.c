void func_0017c600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017c600: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017c604: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017c608: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017c60c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017c610: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0017c614: sd $ra, 0x10($sp)
    func_0017e028();  // 17e028                                 // 0x0017c618: jal 0x17e028
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0017c61c: lw $a0, 0x24($s0)
    a2 = 0x23 << 16;                                            // 0x0017c620: lui $a2, 0x23
    v1 = 1;                                                     // 0x0017c624: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x0017c628: move $a0, $s0
    a1 = s1;                                                    // 0x0017c62c: move $a1, $s1
    if (v0 == v1) goto label_0x17c650;                          // 0x0017c630: beq $v0, $v1, 0x17c650
    a2 = 0x00229b48;  // a2 + -0x64b8                           // 0x0017c634: addiu $a2, $a2, -0x64b8
    s0 = *(int64_t*)(sp);                                       // 0x0017c638: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c63c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017c640: ld $ra, 0x10($sp)
    return func_0017ce88();  // Tail call                       // 0x0017c644: j 0x17ce88
    sp = sp + 0x20;                                             // 0x0017c648: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017c64c: nop 
label_0x17c650:
    s0 = *(int64_t*)(sp);                                       // 0x0017c650: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c654: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c658: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017c65c: ld $ra, 0x10($sp)
    return func_0017c480();  // Tail call                       // 0x0017c660: j 0x17c480
    sp = sp + 0x20;                                             // 0x0017c664: addiu $sp, $sp, 0x20
}