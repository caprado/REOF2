void func_006c50f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c50f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c50f4: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006c50f8: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c50fc: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x006c5100: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006c5104: sd $s3, 0x38($sp)
    s3 = a1;                                                    // 0x006c5108: move $s3, $a1
    a0 = sp;                                                    // 0x006c510c: move $a0, $sp
    a2 = 0x14;                                                  // 0x006c5110: addiu $a2, $zero, 0x14
    a1 = 0;                                                     // 0x006c5114: move $a1, $zero
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006c5118: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c511c: sd $ra, 0x40($sp)
    func_006c8d20();  // 6c8d20                                 // 0x006c5120: jal 0x6c8d20
    s1 = a3;                                                    // 0x006c5124: move $s1, $a3
    v0 = 0x6e << 16;                                            // 0x006c5128: lui $v0, 0x6e
    a0 = 0x6e << 16;                                            // 0x006c512c: lui $a0, 0x6e
    a3 = s0;                                                    // 0x006c5130: move $a3, $s0
    a1 = 0;                                                     // 0x006c5134: move $a1, $zero
    a2 = sp;                                                    // 0x006c5138: move $a2, $sp
    v0 = 0x006da718;  // v0 + -0x58e8                           // 0x006c513c: addiu $v0, $v0, -0x58e8
    a0 = 0x006da650;  // a0 + -0x59b0                           // 0x006c5140: addiu $a0, $a0, -0x59b0
    *(uint32_t*)((sp) + 8) = s3;                                // 0x006c5144: sw $s3, 8($sp)
    *(uint32_t*)((sp) + 0xc) = s2;                              // 0x006c5148: sw $s2, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = s1;                             // 0x006c514c: sw $s1, 0x10($sp)
    func_006b7fa8();  // 6b7fa8                                 // 0x006c5150: jal 0x6b7fa8
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c5154: sw $v0, 4($sp)
    func_006b7d00();  // 6b7d00                                 // 0x006c5158: jal 0x6b7d00
    a0 = v0;                                                    // 0x006c515c: move $a0, $v0
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c5160: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006c5164: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c5168: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006c516c: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c5170: ld $ra, 0x40($sp)
    return;                                                     // 0x006c5174: jr $ra
    sp = sp + 0x50;                                             // 0x006c5178: addiu $sp, $sp, 0x50
}