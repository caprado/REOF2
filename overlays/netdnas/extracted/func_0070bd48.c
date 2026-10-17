void func_0070bd48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070bd48: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070bd4c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0070bd50: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0070bd54: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070bd58: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070bd5c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070bd60: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0070bd64: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070bd68: sd $ra, 0x30($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0070bd6c: lw $v1, 4($a0)
    a2 = *(int32_t*)((a1) + 4);                                 // 0x0070bd70: lw $a2, 4($a1)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x0070bd74: slt $v0, $v1, $a2
    if (v0 != 0) { s0 = *(int32_t*)((a1) + 8); goto label_0x70bd98; }  // 0x0070bd78: bnezl $v0, 0x70bd98
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bd7c: lw $s0, 8($a1)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x0070bd80: lw $s0, 8($a0)
    s4 = v1;                                                    // 0x0070bd84: move $s4, $v1
    s2 = *(int32_t*)((a1) + 8);                                 // 0x0070bd88: lw $s2, 8($a1)
    goto label_0x70bda4;                                        // 0x0070bd8c: b 0x70bda4
    s5 = a2;                                                    // 0x0070bd90: move $s5, $a2
    /* nop */                                                   // 0x0070bd94: nop 
label_0x70bd98:
    s4 = a2;                                                    // 0x0070bd98: move $s4, $a2
    s2 = *(int32_t*)((a0) + 8);                                 // 0x0070bd9c: lw $s2, 8($a0)
    s5 = v1;                                                    // 0x0070bda0: move $s5, $v1
label_0x70bda4:
    v0 = *(int32_t*)(s3);                                       // 0x0070bda4: lw $v0, 0($s3)
    v0 = (v0 < s4) ? 1 : 0;                                     // 0x0070bda8: slt $v0, $v0, $s4
    if (v0 == 0) { a1 = *(int32_t*)((s3) + 8); goto label_0x70bdcc; }  // 0x0070bdac: beqzl $v0, 0x70bdcc
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bdb0: lw $a1, 8($s3)
    a0 = s4 + 1;                                                // 0x0070bdb4: addiu $a0, $s4, 1
    func_0070d9f8();  // 70d9f8                                 // 0x0070bdb8: jal 0x70d9f8
    a1 = s3;                                                    // 0x0070bdbc: move $a1, $s3
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70bebc; } // 0x0070bdc0: bnezl $v0, 0x70bebc
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bdc4: ld $s0, 0($sp)
    a1 = *(int32_t*)((s3) + 8);                                 // 0x0070bdc8: lw $a1, 8($s3)
label_0x70bdcc:
    a2 = 0;                                                     // 0x0070bdcc: move $a2, $zero
    if (s5 <= 0) goto label_0x70be2c;                           // 0x0070bdd0: blez $s5, 0x70be2c
    s1 = 0;                                                     // 0x0070bdd4: move $s1, $zero
    s1 = s5;                                                    // 0x0070bdd8: move $s1, $s5
    v1 = *(int64_t*)(s0);                                       // 0x0070bddc: ld $v1, 0($s0)
label_0x70bde0:
    s0 = s0 + 8;                                                // 0x0070bde0: addiu $s0, $s0, 8
    v0 = *(int64_t*)(s2);                                       // 0x0070bde4: ld $v0, 0($s2)
    v0 = v0 + v1;  // 64-bit                                    // 0x0070bde8: daddu $v0, $v0, $v1
    a0 = v0 + a2;  // 64-bit                                    // 0x0070bdec: daddu $a0, $v0, $a2
    a2 = 0;                                                     // 0x0070bdf0: move $a2, $zero
    *(uint64_t*)(a1) = a0;                                      // 0x0070bdf4: sd $a0, 0($a1)
    a1 = a1 + 8;                                                // 0x0070bdf8: addiu $a1, $a1, 8
    a0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x0070bdfc: sltu $a0, $a0, $v0
    v1 = *(int64_t*)(s2);                                       // 0x0070be00: ld $v1, 0($s2)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0070be04: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x70be18;                           // 0x0070be08: bnez $v0, 0x70be18
    s2 = s2 + 8;                                                // 0x0070be0c: addiu $s2, $s2, 8
    if (a0 == 0) { s1 = s1 + -1; goto label_0x70be20; }         // 0x0070be10: beqzl $a0, 0x70be20
    /* (delay slot executed only when the branch above is taken) */  // 0x0070be14: addiu $s1, $s1, -1
label_0x70be18:
    a2 = 1;                                                     // 0x0070be18: addiu $a2, $zero, 1
    s1 = s1 + -1;                                               // 0x0070be1c: addiu $s1, $s1, -1
label_0x70be20:
    if (s1 != 0) { v1 = *(int64_t*)(s0); goto label_0x70bde0; } // 0x0070be20: bnezl $s1, 0x70bde0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070be24: ld $v1, 0($s0)
    s1 = s5;                                                    // 0x0070be28: move $s1, $s5
label_0x70be2c:
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x0070be2c: slt $v0, $s1, $s4
    if (v0 == 0) { *(uint32_t*)((s3) + 4) = s1; goto label_0x70be6c; }  // 0x0070be30: beqzl $v0, 0x70be6c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070be34: sw $s1, 4($s3)
    s1 = s4 - s1;                                               // 0x0070be38: subu $s1, $s4, $s1
    /* nop */                                                   // 0x0070be3c: nop 
label_0x70be40:
    v0 = *(int64_t*)(s0);                                       // 0x0070be40: ld $v0, 0($s0)
    s1 = s1 + -1;                                               // 0x0070be44: addiu $s1, $s1, -1
    v0 = v0 + a2;  // 64-bit                                    // 0x0070be48: daddu $v0, $v0, $a2
    *(uint64_t*)(a1) = v0;                                      // 0x0070be4c: sd $v0, 0($a1)
    a1 = a1 + 8;                                                // 0x0070be50: addiu $a1, $a1, 8
    v1 = *(int64_t*)(s0);                                       // 0x0070be54: ld $v1, 0($s0)
    s0 = s0 + 8;                                                // 0x0070be58: addiu $s0, $s0, 8
    if (s1 != 0) goto label_0x70be40;                           // 0x0070be5c: bnez $s1, 0x70be40
    a2 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0070be60: sltu $a2, $v0, $v1
    s1 = s4;                                                    // 0x0070be64: move $s1, $s4
    *(uint32_t*)((s3) + 4) = s1;                                // 0x0070be68: sw $s1, 4($s3)
label_0x70be6c:
    if (a2 == 0) goto label_0x70beb8;                           // 0x0070be6c: beqz $a2, 0x70beb8
    v0 = 0;                                                     // 0x0070be70: move $v0, $zero
    v0 = *(int32_t*)(s3);                                       // 0x0070be74: lw $v0, 0($s3)
    s1 = s1 + 1;                                                // 0x0070be78: addiu $s1, $s1, 1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x0070be7c: slt $v0, $v0, $s1
    if (v0 == 0) { v0 = *(int32_t*)((s3) + 8); goto label_0x70bea0; }  // 0x0070be80: beqzl $v0, 0x70bea0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070be84: lw $v0, 8($s3)
    a0 = s1;                                                    // 0x0070be88: move $a0, $s1
    func_0070d900();  // 70d900                                 // 0x0070be8c: jal 0x70d900
    a1 = s3;                                                    // 0x0070be90: move $a1, $s3
    if (v0 != 0) goto label_0x70bebc;                           // 0x0070be94: bnez $v0, 0x70bebc
    s0 = *(int64_t*)(sp);                                       // 0x0070be98: ld $s0, 0($sp)
    v0 = *(int32_t*)((s3) + 8);                                 // 0x0070be9c: lw $v0, 8($s3)
label_0x70bea0:
    v1 = s4 << 3;                                               // 0x0070bea0: sll $v1, $s4, 3
    a0 = 1;                                                     // 0x0070bea4: addiu $a0, $zero, 1
    *(uint32_t*)((s3) + 4) = s1;                                // 0x0070bea8: sw $s1, 4($s3)
    v1 = v1 + v0;                                               // 0x0070beac: addu $v1, $v1, $v0
    v0 = 0;                                                     // 0x0070beb0: move $v0, $zero
    *(uint64_t*)(v1) = a0;                                      // 0x0070beb4: sd $a0, 0($v1)
label_0x70beb8:
    s0 = *(int64_t*)(sp);                                       // 0x0070beb8: ld $s0, 0($sp)
label_0x70bebc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070bebc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070bec0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070bec4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070bec8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0070becc: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070bed0: ld $ra, 0x30($sp)
    return;                                                     // 0x0070bed4: jr $ra
    sp = sp + 0x40;                                             // 0x0070bed8: addiu $sp, $sp, 0x40
}