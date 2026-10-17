void func_00710638() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00710638: addiu $sp, $sp, -0x10
    v1 = a0 << 3;                                               // 0x0071063c: sll $v1, $a0, 3
    *(uint64_t*)(sp) = ra;                                      // 0x00710640: sd $ra, 0($sp)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x00710644: lw $v0, 4($a1)
    v0 = v0 - a0;                                               // 0x00710648: subu $v0, $v0, $a0
    a2 = v0 << 3;                                               // 0x0071064c: sll $a2, $v0, 3
    if (v0 <= 0) goto label_0x710670;                           // 0x00710650: blez $v0, 0x710670
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00710654: sw $v0, 4($a1)
    a0 = *(int32_t*)((a1) + 8);                                 // 0x00710658: lw $a0, 8($a1)
    func_007142d8();  // 7142d8                                 // 0x0071065c: jal 0x7142d8
    a1 = a0 + v1;                                               // 0x00710660: addu $a1, $a0, $v1
    goto label_0x710684;                                        // 0x00710664: b 0x710684
    v0 = 0;                                                     // 0x00710668: move $v0, $zero
    /* nop */                                                   // 0x0071066c: nop 
label_0x710670:
    a0 = *(int32_t*)((a1) + 8);                                 // 0x00710670: lw $a0, 8($a1)
    v1 = 1;                                                     // 0x00710674: addiu $v1, $zero, 1
    *(uint32_t*)((a1) + 4) = v1;                                // 0x00710678: sw $v1, 4($a1)
    v0 = 0;                                                     // 0x0071067c: move $v0, $zero
    *(uint64_t*)(a0) = 0;                                       // 0x00710680: sd $zero, 0($a0)
label_0x710684:
    ra = *(int64_t*)(sp);                                       // 0x00710684: ld $ra, 0($sp)
    return;                                                     // 0x00710688: jr $ra
    sp = sp + 0x10;                                             // 0x0071068c: addiu $sp, $sp, 0x10
}