void func_00713ae8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00713ae8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00713aec: sd $s0, 0x20($sp)
    s0 = a3;                                                    // 0x00713af0: move $s0, $a3
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00713af4: sd $s1, 0x28($sp)
    s1 = a2;                                                    // 0x00713af8: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00713afc: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x00713b00: move $s2, $a0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00713b04: sd $s3, 0x38($sp)
    s3 = a1;                                                    // 0x00713b08: move $s3, $a1
    a0 = sp;                                                    // 0x00713b0c: move $a0, $sp
    a2 = 0x14;                                                  // 0x00713b10: addiu $a2, $zero, 0x14
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00713b14: sd $ra, 0x40($sp)
    func_00714288();  // 714288                                 // 0x00713b18: jal 0x714288
    a1 = 0;                                                     // 0x00713b1c: move $a1, $zero
    v0 = 0x74 << 16;                                            // 0x00713b20: lui $v0, 0x74
    a3 = *(int32_t*)((s0) + 4);                                 // 0x00713b24: lw $a3, 4($s0)
    a0 = 0x74 << 16;                                            // 0x00713b28: lui $a0, 0x74
    a2 = *(int32_t*)(s0);                                       // 0x00713b2c: lw $a2, 0($s0)
    a1 = 0;                                                     // 0x00713b30: move $a1, $zero
    t0 = 0;                                                     // 0x00713b34: move $t0, $zero
    t1 = sp;                                                    // 0x00713b38: move $t1, $sp
    v0 = 0x007469b8;  // v0 + 0x69b8                            // 0x00713b3c: addiu $v0, $v0, 0x69b8
    a0 = 0x007468f0;  // a0 + 0x68f0                            // 0x00713b40: addiu $a0, $a0, 0x68f0
    *(uint32_t*)((sp) + 8) = s2;                                // 0x00713b44: sw $s2, 8($sp)
    *(uint32_t*)((sp) + 0xc) = s3;                              // 0x00713b48: sw $s3, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = s1;                             // 0x00713b4c: sw $s1, 0x10($sp)
    func_007093c8();  // 7093c8                                 // 0x00713b50: jal 0x7093c8
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00713b54: sw $v0, 4($sp)
    func_00706830();  // 706830                                 // 0x00713b58: jal 0x706830
    a0 = v0;                                                    // 0x00713b5c: move $a0, $v0
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00713b60: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00713b64: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00713b68: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00713b6c: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00713b70: ld $ra, 0x40($sp)
    return;                                                     // 0x00713b74: jr $ra
    sp = sp + 0x50;                                             // 0x00713b78: addiu $sp, $sp, 0x50
}