void func_00180630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x334;                                                 // 0x00180630: addiu $v1, $zero, 0x334
    sp = sp + -0x20;                                            // 0x00180634: addiu $sp, $sp, -0x20
    a0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00180638: mult $a0, $a0, $v1
    v0 = 0x26 << 16;                                            // 0x0018063c: lui $v0, 0x26
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00180640: sd $ra, 0x10($sp)
    v0 = 0x00267908;  // v0 + 0x7908                            // 0x00180644: addiu $v0, $v0, 0x7908
    v0 = v0 + a0;                                               // 0x00180648: addu $v0, $v0, $a0
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x0018064c: lw $v1, 0x10($v0)
    a0 = v1;                                                    // 0x00180650: move $a0, $v1
    v0 = v1 + 0x80;                                             // 0x00180654: addiu $v0, $v1, 0x80
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00180658: sw $v0, 4($sp)
    a1 = a0 + 0xff;                                             // 0x0018065c: addiu $a1, $a0, 0xff
    func_00114bd8();  // 114bd8                                 // 0x00180660: jal 0x114bd8
    *(uint32_t*)(sp) = v1;                                      // 0x00180664: sw $v1, 0($sp)
    a0 = *(int32_t*)(sp);                                       // 0x00180668: lw $a0, 0($sp)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x0018066c: lw $a1, 4($sp)
    v0 = *(int32_t*)((a0) + 0x7c);                              // 0x00180670: lw $v0, 0x7c($a0)
    v1 = *(int32_t*)((a1) + 0x7c);                              // 0x00180674: lw $v1, 0x7c($a1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00180678: ld $ra, 0x10($sp)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0018067c: slt $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00180680: sll $v0, $v0, 2
    v1 = sp + v0;                                               // 0x00180684: addu $v1, $sp, $v0
    v0 = *(int32_t*)(v1);                                       // 0x00180688: lw $v0, 0($v1)
    return;                                                     // 0x0018068c: jr $ra
    sp = sp + 0x20;                                             // 0x00180690: addiu $sp, $sp, 0x20
}