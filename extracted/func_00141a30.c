void func_00141a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00141a30: addiu $sp, $sp, -0x10
    v0 = 0x25 << 16;                                            // 0x00141a34: lui $v0, 0x25
    v0 = 0x00256120;  // v0 + 0x6120                            // 0x00141a38: addiu $v0, $v0, 0x6120
    a0 = a0 << 3;                                               // 0x00141a3c: sll $a0, $a0, 3
    *(uint64_t*)(sp) = ra;                                      // 0x00141a40: sd $ra, 0($sp)
    v1 = v0 + a0;                                               // 0x00141a44: addu $v1, $v0, $a0
    a0 = a0 + v0;                                               // 0x00141a48: addu $a0, $a0, $v0
    v0 = *(int32_t*)(a0);                                       // 0x00141a4c: lw $v0, 0($a0)
    if (v0 == 0) { ra = *(int64_t*)(sp); goto label_0x141a64; } // 0x00141a50: beqzl $v0, 0x141a64
    /* (delay slot executed only when the branch above is taken) */  // 0x00141a54: ld $ra, 0($sp)
    /* call function at address in v0 */                        // 0x00141a58: jalr $v0
    a0 = *(int32_t*)((v1) + 4);                                 // 0x00141a5c: lw $a0, 4($v1)
    ra = *(int64_t*)(sp);                                       // 0x00141a60: ld $ra, 0($sp)
label_0x141a64:
    return;                                                     // 0x00141a64: jr $ra
    sp = sp + 0x10;                                             // 0x00141a68: addiu $sp, $sp, 0x10
}