void func_0017c668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017c668: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017c66c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017c670: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017c674: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017c678: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0017c67c: sd $ra, 0x10($sp)
    func_0017e028();  // 17e028                                 // 0x0017c680: jal 0x17e028
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0017c684: lw $a0, 0x24($s0)
    a2 = 0x23 << 16;                                            // 0x0017c688: lui $a2, 0x23
    v1 = 1;                                                     // 0x0017c68c: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x0017c690: move $a0, $s0
    a1 = s1;                                                    // 0x0017c694: move $a1, $s1
    if (v0 == v1) goto label_0x17c6b8;                          // 0x0017c698: beq $v0, $v1, 0x17c6b8
    a2 = 0x00229b78;  // a2 + -0x6488                           // 0x0017c69c: addiu $a2, $a2, -0x6488
    s0 = *(int64_t*)(sp);                                       // 0x0017c6a0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c6a4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017c6a8: ld $ra, 0x10($sp)
    return func_0017ce88();  // Tail call                       // 0x0017c6ac: j 0x17ce88
    sp = sp + 0x20;                                             // 0x0017c6b0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017c6b4: nop 
label_0x17c6b8:
    s0 = *(int64_t*)(sp);                                       // 0x0017c6b8: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c6bc: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c6c0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017c6c4: ld $ra, 0x10($sp)
    return func_0017c4a0();  // Tail call                       // 0x0017c6c8: j 0x17c4a0
    sp = sp + 0x20;                                             // 0x0017c6cc: addiu $sp, $sp, 0x20
}