void func_006c4fb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4fb8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c4fbc: sd $s0, 0x20($sp)
    s0 = a3;                                                    // 0x006c4fc0: move $s0, $a3
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006c4fc4: sd $s1, 0x28($sp)
    s1 = a2;                                                    // 0x006c4fc8: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c4fcc: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x006c4fd0: move $s2, $a0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006c4fd4: sd $s3, 0x38($sp)
    s3 = a1;                                                    // 0x006c4fd8: move $s3, $a1
    a0 = sp;                                                    // 0x006c4fdc: move $a0, $sp
    a2 = 0x14;                                                  // 0x006c4fe0: addiu $a2, $zero, 0x14
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c4fe4: sd $ra, 0x40($sp)
    func_006c8d20();  // 6c8d20                                 // 0x006c4fe8: jal 0x6c8d20
    a1 = 0;                                                     // 0x006c4fec: move $a1, $zero
    v0 = 0x6e << 16;                                            // 0x006c4ff0: lui $v0, 0x6e
    a3 = *(int32_t*)((s0) + 4);                                 // 0x006c4ff4: lw $a3, 4($s0)
    a0 = 0x6e << 16;                                            // 0x006c4ff8: lui $a0, 0x6e
    a2 = *(int32_t*)(s0);                                       // 0x006c4ffc: lw $a2, 0($s0)
    a1 = 0;                                                     // 0x006c5000: move $a1, $zero
    t0 = 0;                                                     // 0x006c5004: move $t0, $zero
    t1 = sp;                                                    // 0x006c5008: move $t1, $sp
    v0 = 0x006da718;  // v0 + -0x58e8                           // 0x006c500c: addiu $v0, $v0, -0x58e8
    a0 = 0x006da650;  // a0 + -0x59b0                           // 0x006c5010: addiu $a0, $a0, -0x59b0
    *(uint32_t*)((sp) + 8) = s2;                                // 0x006c5014: sw $s2, 8($sp)
    *(uint32_t*)((sp) + 0xc) = s3;                              // 0x006c5018: sw $s3, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = s1;                             // 0x006c501c: sw $s1, 0x10($sp)
    func_006ba898();  // 6ba898                                 // 0x006c5020: jal 0x6ba898
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c5024: sw $v0, 4($sp)
    func_006b7d00();  // 6b7d00                                 // 0x006c5028: jal 0x6b7d00
    a0 = v0;                                                    // 0x006c502c: move $a0, $v0
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c5030: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006c5034: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c5038: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006c503c: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c5040: ld $ra, 0x40($sp)
    return;                                                     // 0x006c5044: jr $ra
    sp = sp + 0x50;                                             // 0x006c5048: addiu $sp, $sp, 0x50
}