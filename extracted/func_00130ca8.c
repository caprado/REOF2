void func_00130ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00130ca8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00130cac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00130cb0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00130cb4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00130cb8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00130cbc: sd $ra, 0x18($sp)
    v0 = *(int32_t*)((s0) + 0x4c);                              // 0x00130cc0: lw $v0, 0x4c($s0)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x130d1c; } // 0x00130cc4: beqzl $v0, 0x130d1c
    /* (delay slot executed only when the branch above is taken) */  // 0x00130cc8: ld $s0, 0($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00130ccc: lw $v0, 8($s0)
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x130d1c; } // 0x00130cd0: bnezl $v0, 0x130d1c
    /* (delay slot executed only when the branch above is taken) */  // 0x00130cd4: ld $s0, 0($sp)
    v0 = 1;                                                     // 0x00130cd8: addiu $v0, $zero, 1
    v1 = 0x20 << 16;                                            // 0x00130cdc: lui $v1, 0x20
    *(uint8_t*)((s0) + 0x41) = v0;                              // 0x00130ce0: sb $v0, 0x41($s0)
    s1 = 0x00200eb0;  // v1 + 0xeb0                             // 0x00130ce4: addiu $s1, $v1, 0xeb0
    s2 = 1;                                                     // 0x00130ce8: addiu $s2, $zero, 1
    /* nop */                                                   // 0x00130cec: nop 
label_0x130cf0:
    func_00141e50();  // 141e50                                 // 0x00130cf0: jal 0x141e50
    a0 = s1;                                                    // 0x00130cf4: move $a0, $s1
    if (v0 != s2) goto label_0x130d0c;                          // 0x00130cf8: bne $v0, $s2, 0x130d0c
    a0 = s0;                                                    // 0x00130cfc: move $a0, $s0
    func_00130838();  // 130838                                 // 0x00130d00: jal 0x130838
    /* nop */                                                   // 0x00130d04: nop 
    *(uint32_t*)(s1) = 0;                                       // 0x00130d08: sw $zero, 0($s1)
label_0x130d0c:
    v0 = *(int8_t*)((s0) + 0x41);                               // 0x00130d0c: lb $v0, 0x41($s0)
    if (v0 != 0) goto label_0x130cf0;                           // 0x00130d10: bnez $v0, 0x130cf0
    /* nop */                                                   // 0x00130d14: nop 
    s0 = *(int64_t*)(sp);                                       // 0x00130d18: ld $s0, 0($sp)
label_0x130d1c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00130d1c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00130d20: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00130d24: ld $ra, 0x18($sp)
    return;                                                     // 0x00130d28: jr $ra
    sp = sp + 0x20;                                             // 0x00130d2c: addiu $sp, $sp, 0x20
}