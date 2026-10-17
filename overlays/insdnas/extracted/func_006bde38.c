void func_006bde38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bde38: addiu $sp, $sp, -0x30
    v0 = 0x104;                                                 // 0x006bde3c: addiu $v0, $zero, 0x104
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bde40: sd $s1, 8($sp)
    s1 = a0 >> 6;                                               // 0x006bde44: sra $s1, $a0, 6
    *(uint64_t*)(sp) = s0;                                      // 0x006bde48: sd $s0, 0($sp)
    s0 = s1;                                                    // 0x006bde4c: move $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bde50: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006bde54: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bde58: sd $s3, 0x18($sp)
    if (a0 < 0) goto label_0x6bdebc;                            // 0x006bde5c: bltz $a0, 0x6bdebc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bde60: sd $ra, 0x20($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006bde64: lw $v0, 0($s2)
    s3 = s0 + 1;                                                // 0x006bde68: addiu $s3, $s0, 1
    v1 = s0 << 6;                                               // 0x006bde6c: sll $v1, $s0, 6
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x006bde70: slt $v0, $v0, $s3
    if (v0 == 0) goto label_0x6bde8c;                           // 0x006bde74: beqz $v0, 0x6bde8c
    s1 = a0 - v1;                                               // 0x006bde78: subu $s1, $a0, $v1
    func_006beec8();  // 6beec8                                 // 0x006bde7c: jal 0x6beec8
    a0 = s0 + 2;                                                // 0x006bde80: addiu $a0, $s0, 2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bdec0; } // 0x006bde84: bnezl $v0, 0x6bdec0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bde88: ld $s0, 0($sp)
label_0x6bde8c:
    s0 = s0 << 3;                                               // 0x006bde8c: sll $s0, $s0, 3
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006bde90: lw $a0, 8($s2)
    *(uint32_t*)((s2) + 4) = s3;                                // 0x006bde94: sw $s3, 4($s2)
    a2 = s0;                                                    // 0x006bde98: move $a2, $s0
    func_006c8d20();  // 6c8d20                                 // 0x006bde9c: jal 0x6c8d20
    a1 = 0;                                                     // 0x006bdea0: move $a1, $zero
    v1 = 1;                                                     // 0x006bdea4: addiu $v1, $zero, 1
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006bdea8: lw $a0, 8($s2)
    v1 = v1 << s1;                                              // 0x006bdeac: dsllv $v1, $v1, $s1
    v0 = 0;                                                     // 0x006bdeb0: move $v0, $zero
    s0 = s0 + a0;                                               // 0x006bdeb4: addu $s0, $s0, $a0
    *(uint64_t*)(s0) = v1;                                      // 0x006bdeb8: sd $v1, 0($s0)
label_0x6bdebc:
    s0 = *(int64_t*)(sp);                                       // 0x006bdebc: ld $s0, 0($sp)
label_0x6bdec0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bdec0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bdec4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bdec8: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bdecc: ld $ra, 0x20($sp)
    return;                                                     // 0x006bded0: jr $ra
    sp = sp + 0x30;                                             // 0x006bded4: addiu $sp, $sp, 0x30
}