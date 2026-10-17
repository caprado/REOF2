void func_006b5650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5650: addiu $sp, $sp, -0x30
    v0 = 0x201;                                                 // 0x006b5654: addiu $v0, $zero, 0x201
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b5658: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b565c: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b5660: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006b5664: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5668: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006b566c: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b5670: sd $ra, 0x28($sp)
    a2 = 4;                                                     // 0x006b5674: addiu $a2, $zero, 4
    a1 = sp;                                                    // 0x006b5678: move $a1, $sp
    v1 = *(int32_t*)(s1);                                       // 0x006b567c: lw $v1, 0($s1)
    v1 = ((unsigned)v1 < (unsigned)0x401) ? 1 : 0;              // 0x006b5680: sltiu $v1, $v1, 0x401
    if (v1 == 0) goto label_0x6b56b8;                           // 0x006b5684: beqz $v1, 0x6b56b8
    a0 = s0;                                                    // 0x006b5688: move $a0, $s0
    func_006bcd08();  // 6bcd08                                 // 0x006b568c: jal 0x6bcd08
    /* nop */                                                   // 0x006b5690: nop 
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b56bc; }  // 0x006b5694: bnezl $v0, 0x6b56bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5698: ld $s0, 0x10($sp)
    v1 = *(int32_t*)(s1);                                       // 0x006b569c: lw $v1, 0($s1)
    a0 = s0;                                                    // 0x006b56a0: move $a0, $s0
    v0 = *(int32_t*)(sp);                                       // 0x006b56a4: lw $v0, 0($sp)
    a1 = s2;                                                    // 0x006b56a8: move $a1, $s2
    *(uint32_t*)(v0) = v1;                                      // 0x006b56ac: sw $v1, 0($v0)
    func_006bc940();  // 6bc940                                 // 0x006b56b0: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006b56b4: lw $a2, 0($sp)
label_0x6b56b8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b56b8: ld $s0, 0x10($sp)
label_0x6b56bc:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b56bc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b56c0: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b56c4: ld $ra, 0x28($sp)
    return;                                                     // 0x006b56c8: jr $ra
    sp = sp + 0x30;                                             // 0x006b56cc: addiu $sp, $sp, 0x30
}