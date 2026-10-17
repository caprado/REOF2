void func_006fbde8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x006fbde8: addiu $sp, $sp, -0x170
    a1 = 0;                                                     // 0x006fbdec: move $a1, $zero
    *(uint64_t*)((sp) + 0x150) = s3;                            // 0x006fbdf0: sd $s3, 0x150($sp)
    s3 = a0;                                                    // 0x006fbdf4: move $s3, $a0
    *(uint64_t*)((sp) + 0x130) = s1;                            // 0x006fbdf8: sd $s1, 0x130($sp)
    *(uint64_t*)((sp) + 0x160) = ra;                            // 0x006fbdfc: sd $ra, 0x160($sp)
    *(uint64_t*)((sp) + 0x140) = s2;                            // 0x006fbe00: sd $s2, 0x140($sp)
    func_006bfb10();  // 6bfb10                                 // 0x006fbe04: jal 0x6bfb10
    *(uint64_t*)((sp) + 0x120) = s0;                            // 0x006fbe08: sd $s0, 0x120($sp)
    s1 = v0;                                                    // 0x006fbe0c: move $s1, $v0
    v0 = (s1 < 0x101) ? 1 : 0;                                  // 0x006fbe10: slti $v0, $s1, 0x101
    if (v0 != 0) goto label_0x6fbe30;                           // 0x006fbe14: bnez $v0, 0x6fbe30
    s0 = sp + 0x10;                                             // 0x006fbe18: addiu $s0, $sp, 0x10
    func_006e0128();  // 6e0128                                 // 0x006fbe1c: jal 0x6e0128
    a0 = s1;                                                    // 0x006fbe20: move $a0, $s1
    s0 = v0;                                                    // 0x006fbe24: move $s0, $v0
    goto label_0x6fbe34;                                        // 0x006fbe28: b 0x6fbe34
    s2 = sp + 0x10;                                             // 0x006fbe2c: addiu $s2, $sp, 0x10
label_0x6fbe30:
    s2 = s0;                                                    // 0x006fbe30: move $s2, $s0
label_0x6fbe34:
    a0 = s3;                                                    // 0x006fbe34: move $a0, $s3
    *(uint32_t*)((sp) + 0x110) = s0;                            // 0x006fbe38: sw $s0, 0x110($sp)
    func_006bfb10();  // 6bfb10                                 // 0x006fbe3c: jal 0x6bfb10
    a1 = sp + 0x110;                                            // 0x006fbe40: addiu $a1, $sp, 0x110
    a1 = s1;                                                    // 0x006fbe44: move $a1, $s1
    a0 = s0;                                                    // 0x006fbe48: move $a0, $s0
    func_006d6d30();  // 6d6d30                                 // 0x006fbe4c: jal 0x6d6d30
    a2 = sp;                                                    // 0x006fbe50: move $a2, $sp
    if (s0 == s2) goto label_0x6fbe68;                          // 0x006fbe54: beq $s0, $s2, 0x6fbe68
    a1 = *(uint8_t*)((sp) + 3);                                 // 0x006fbe58: lbu $a1, 3($sp)
    func_006e0178();  // 6e0178                                 // 0x006fbe5c: jal 0x6e0178
    a0 = s0;                                                    // 0x006fbe60: move $a0, $s0
    a1 = *(uint8_t*)((sp) + 3);                                 // 0x006fbe64: lbu $a1, 3($sp)
label_0x6fbe68:
    v1 = *(uint8_t*)((sp) + 2);                                 // 0x006fbe68: lbu $v1, 2($sp)
    a0 = *(uint8_t*)((sp) + 1);                                 // 0x006fbe6c: lbu $a0, 1($sp)
    a1 = a1 << 0x18;  // 64-bit                                 // 0x006fbe70: dsll $a1, $a1, 0x18
    v0 = *(uint8_t*)(sp);                                       // 0x006fbe74: lbu $v0, 0($sp)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006fbe78: dsll $v1, $v1, 0x10
    a0 = a0 << 8;  // 64-bit                                    // 0x006fbe7c: dsll $a0, $a0, 8
    ra = *(int64_t*)((sp) + 0x160);                             // 0x006fbe80: ld $ra, 0x160($sp)
    v0 = v0 | a1;                                               // 0x006fbe84: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x006fbe88: or $v1, $v1, $a0
    s3 = *(int64_t*)((sp) + 0x150);                             // 0x006fbe8c: ld $s3, 0x150($sp)
    v0 = v0 | v1;                                               // 0x006fbe90: or $v0, $v0, $v1
    s2 = *(int64_t*)((sp) + 0x140);                             // 0x006fbe94: ld $s2, 0x140($sp)
    s1 = *(int64_t*)((sp) + 0x130);                             // 0x006fbe98: ld $s1, 0x130($sp)
    s0 = *(int64_t*)((sp) + 0x120);                             // 0x006fbe9c: ld $s0, 0x120($sp)
    return;                                                     // 0x006fbea0: jr $ra
    sp = sp + 0x170;                                            // 0x006fbea4: addiu $sp, $sp, 0x170
}