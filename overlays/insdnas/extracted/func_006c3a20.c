void func_006c3a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3a20: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c3a24: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c3a28: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c3a2c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c3a30: sd $ra, 0x10($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006c3a34: jal 0x6c8dc8
    a0 = 0x30;                                                  // 0x006c3a38: addiu $a0, $zero, 0x30
    s1 = v0;                                                    // 0x006c3a3c: move $s1, $v0
    v0 = 0x206;                                                 // 0x006c3a40: addiu $v0, $zero, 0x206
    a0 = s1;                                                    // 0x006c3a44: move $a0, $s1
    if (s1 == 0) goto label_0x6c3a74;                           // 0x006c3a48: beqz $s1, 0x6c3a74
    *(uint32_t*)(s0) = s1;                                      // 0x006c3a4c: sw $s1, 0($s0)
    func_006bc910();  // 6bc910                                 // 0x006c3a50: jal 0x6bc910
    /* nop */                                                   // 0x006c3a54: nop 
    func_006b5d48();  // 6b5d48                                 // 0x006c3a58: jal 0x6b5d48
    a0 = s1 + 0x14;                                             // 0x006c3a5c: addiu $a0, $s1, 0x14
    v0 = 0x6e << 16;                                            // 0x006c3a60: lui $v0, 0x6e
    v0 = 0x006da500;  // v0 + -0x5b00                           // 0x006c3a64: addiu $v0, $v0, -0x5b00
    *(uint32_t*)((s1) + 0x2c) = s1;                             // 0x006c3a68: sw $s1, 0x2c($s1)
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x006c3a6c: sw $v0, 0x28($s1)
    v0 = 0;                                                     // 0x006c3a70: move $v0, $zero
label_0x6c3a74:
    s0 = *(int64_t*)(sp);                                       // 0x006c3a74: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c3a78: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c3a7c: ld $ra, 0x10($sp)
    return;                                                     // 0x006c3a80: jr $ra
    sp = sp + 0x20;                                             // 0x006c3a84: addiu $sp, $sp, 0x20
}