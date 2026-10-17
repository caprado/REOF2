void func_005d0cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d0cf0: addiu $sp, $sp, -0x20
    v0 = -1;                                                    // 0x005d0cf4: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d0cf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d0cfc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x1044) = 0;                             // 0x005d0d00: sb $zero, 0x1044($a0)
    *(uint8_t*)((a0) + 0x9a1) = v0;                             // 0x005d0d04: sb $v0, 0x9a1($a0)
    v0 = *(uint16_t*)((a0) + 0x1048);                           // 0x005d0d08: lhu $v0, 0x1048($a0)
    if (v0 != 0) goto label_0x5d0d24;                           // 0x005d0d0c: bnez $v0, 0x5d0d24
    s0 = a0;                                                    // 0x005d0d10: move $s0, $a0
    func_005c79f0();  // 5c79f0                                 // 0x005d0d14: jal 0x5c79f0
    /* nop */                                                   // 0x005d0d18: nop 
    goto label_0x5d0d7c;                                        // 0x005d0d1c: b 0x5d0d7c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0d20: ld $ra, 0x10($sp)
label_0x5d0d24:
    func_0054de20();  // 54de20                                 // 0x005d0d24: jal 0x54de20
    /* nop */                                                   // 0x005d0d28: nop 
    v0 = 0x1f;                                                  // 0x005d0d2c: addiu $v0, $zero, 0x1f
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d0d30: sb $v0, 0x42b($s0)
    a1 = *(uint16_t*)((s0) + 0x104a);                           // 0x005d0d34: lhu $a1, 0x104a($s0)
    at = (a1 < 2) ? 1 : 0;                                      // 0x005d0d38: slti $at, $a1, 2
    if (at != 0) goto label_0x5d0d64;                           // 0x005d0d3c: bnez $at, 0x5d0d64
    /* nop */                                                   // 0x005d0d40: nop 
    a0 = *(uint16_t*)((s0) + 0x1048);                           // 0x005d0d44: lhu $a0, 0x1048($s0)
    a3 = 0x5d << 16;                                            // 0x005d0d48: lui $a3, 0x5d
    a1 = 0;                                                     // 0x005d0d4c: move $a1, $zero
    a2 = 0;                                                     // 0x005d0d50: move $a2, $zero
    func_0055b840();  // 55b840                                 // 0x005d0d54: jal 0x55b840
    a3 = 0x005d0d90;  // a3 + 0xd90                             // 0x005d0d58: addiu $a3, $a3, 0xd90
    goto label_0x5d0d78;                                        // 0x005d0d5c: b 0x5d0d78
    /* nop */                                                   // 0x005d0d60: nop 
label_0x5d0d64:
    a0 = *(uint16_t*)((s0) + 0x1048);                           // 0x005d0d64: lhu $a0, 0x1048($s0)
    a3 = 0x5d << 16;                                            // 0x005d0d68: lui $a3, 0x5d
    a2 = 0;                                                     // 0x005d0d6c: move $a2, $zero
    func_0055b840();  // 55b840                                 // 0x005d0d70: jal 0x55b840
    a3 = 0x005d0d90;  // a3 + 0xd90                             // 0x005d0d74: addiu $a3, $a3, 0xd90
label_0x5d0d78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0d78: ld $ra, 0x10($sp)
label_0x5d0d7c:
    s0 = *(vec128_t*)(sp);                                      // 0x005d0d7c: lq $s0, 0($sp)
    return;                                                     // 0x005d0d80: jr $ra
    sp = sp + 0x20;                                             // 0x005d0d84: addiu $sp, $sp, 0x20
}