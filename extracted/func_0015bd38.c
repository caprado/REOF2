void func_0015bd38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0015bd38: addiu $sp, $sp, -0x30
    v0 = 8 << 16;                                               // 0x0015bd3c: lui $v0, 8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0015bd40: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x0015bd44: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0015bd48: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x0015bd4c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0015bd50: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x0015bd54: move $s2, $zero
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0015bd58: sd $ra, 0x28($sp)
    v0 = 0x000840d0;  // v0 | 0x40d0                            // 0x0015bd5c: ori $v0, $v0, 0x40d0
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x0015bd60: lw $v1, 0xc($a1)
    a3 = *(int32_t*)((a1) + 8);                                 // 0x0015bd64: lw $a3, 8($a1)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0015bd68: sw $v0, 4($sp)
    a3 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x0015bd6c: mult $a3, $a3, $v1
    v0 = a3 << 3;                                               // 0x0015bd70: sll $v0, $a3, 3
    v0 = v0 + a3;                                               // 0x0015bd74: addu $v0, $v0, $a3
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x0015bd78: srl $v1, $v0, 0x1f
    v0 = v0 + v1;                                               // 0x0015bd7c: addu $v0, $v0, $v1
    v0 = v0 >> 1;                                               // 0x0015bd80: sra $v0, $v0, 1
    v0 = v0 + 0x2840;                                           // 0x0015bd84: addiu $v0, $v0, 0x2840
    a1 = v0;                                                    // 0x0015bd88: move $a1, $v0
    func_0015d260();  // 15d260                                 // 0x0015bd8c: jal 0x15d260
    *(uint32_t*)(sp) = v0;                                      // 0x0015bd90: sw $v0, 0($sp)
    a0 = s1;                                                    // 0x0015bd94: move $a0, $s1
    *(uint32_t*)(s0) = v0;                                      // 0x0015bd98: sw $v0, 0($s0)
    func_0015d260();  // 15d260                                 // 0x0015bd9c: jal 0x15d260
    a1 = *(int32_t*)((sp) + 4);                                 // 0x0015bda0: lw $a1, 4($sp)
    v1 = v0;                                                    // 0x0015bda4: move $v1, $v0
    v0 = *(int32_t*)(s0);                                       // 0x0015bda8: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x15bdbc;                           // 0x0015bdac: beqz $v0, 0x15bdbc
    *(uint32_t*)((s0) + 4) = v1;                                // 0x0015bdb0: sw $v1, 4($s0)
    if (v1 != 0) goto label_0x15bdc4;                           // 0x0015bdb4: bnez $v1, 0x15bdc4
    v0 = s2;                                                    // 0x0015bdb8: move $v0, $s2
label_0x15bdbc:
    s2 = -1;                                                    // 0x0015bdbc: addiu $s2, $zero, -1
    v0 = s2;                                                    // 0x0015bdc0: move $v0, $s2
label_0x15bdc4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0015bdc4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0015bdc8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0015bdcc: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0015bdd0: ld $ra, 0x28($sp)
    return;                                                     // 0x0015bdd4: jr $ra
    sp = sp + 0x30;                                             // 0x0015bdd8: addiu $sp, $sp, 0x30
}