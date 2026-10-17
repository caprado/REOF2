void func_0012fcf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0012fcf8: addiu $sp, $sp, -0x20
    v0 = 0x20 << 16;                                            // 0x0012fcfc: lui $v0, 0x20
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0012fd00: sd $ra, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0012fd04: sd $s0, 0($sp)
    s0 = 0x001fed60;  // v0 + -0x12a0                           // 0x0012fd08: addiu $s0, $v0, -0x12a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012fd0c: sd $s1, 8($sp)
    s1 = 7;                                                     // 0x0012fd10: addiu $s1, $zero, 7
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012fd14: sd $s2, 0x10($sp)
    s2 = 1;                                                     // 0x0012fd18: addiu $s2, $zero, 1
    /* nop */                                                   // 0x0012fd1c: nop 
label_0x12fd20:
    v0 = *(int8_t*)(s0);                                        // 0x0012fd20: lb $v0, 0($s0)
    if (v0 != s2) { s1 = s1 + -1; goto label_0x12fd38; }        // 0x0012fd24: bnel $v0, $s2, 0x12fd38
    /* (delay slot executed only when the branch above is taken) */  // 0x0012fd28: addiu $s1, $s1, -1
    func_0012fcb8();  // 12fcb8                                 // 0x0012fd2c: jal 0x12fcb8
    a0 = s0;                                                    // 0x0012fd30: move $a0, $s0
    s1 = s1 + -1;                                               // 0x0012fd34: addiu $s1, $s1, -1
label_0x12fd38:
    if (s1 >= 0) goto label_0x12fd20;                           // 0x0012fd38: bgez $s1, 0x12fd20
    s0 = s0 + 0x2f0;                                            // 0x0012fd3c: addiu $s0, $s0, 0x2f0
    s0 = *(int64_t*)(sp);                                       // 0x0012fd40: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012fd44: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012fd48: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0012fd4c: ld $ra, 0x18($sp)
    return;                                                     // 0x0012fd50: jr $ra
    sp = sp + 0x20;                                             // 0x0012fd54: addiu $sp, $sp, 0x20
}