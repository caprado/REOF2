void func_0012d97c() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0012d97c: addiu $sp, $sp, -0x20
    v1 = *(int32_t*)((v0) + -0x12b8);                           // 0x0012d980: lw $v1, -0x12b8($v0)
    *(uint64_t*)(sp) = s0;                                      // 0x0012d984: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0012d988: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012d98c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0012d990: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012d994: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0012d998: move $s2, $a2
    if (v1 != 0) goto label_0x12d9ac;                           // 0x0012d99c: bnez $v1, 0x12d9ac
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0012d9a0: sd $ra, 0x18($sp)
    func_0012d780();  // 12d780                                 // 0x0012d9a4: jal 0x12d780
    /* nop */                                                   // 0x0012d9a8: nop 
label_0x12d9ac:
    a0 = 0x22 << 16;                                            // 0x0012d9ac: lui $a0, 0x22
    a2 = s0;                                                    // 0x0012d9b0: move $a2, $s0
    a3 = s1;                                                    // 0x0012d9b4: move $a3, $s1
    t0 = s2;                                                    // 0x0012d9b8: move $t0, $s2
    a0 = 0x00223618;  // a0 + 0x3618                            // 0x0012d9bc: addiu $a0, $a0, 0x3618
    func_0012d7c0();  // 12d7c0                                 // 0x0012d9c0: jal 0x12d7c0
    a1 = 6;                                                     // 0x0012d9c4: addiu $a1, $zero, 6
    v0 = 0;                                                     // 0x0012d9c8: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0012d9cc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012d9d0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012d9d4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0012d9d8: ld $ra, 0x18($sp)
    return;                                                     // 0x0012d9dc: jr $ra
    sp = sp + 0x20;                                             // 0x0012d9e0: addiu $sp, $sp, 0x20
}