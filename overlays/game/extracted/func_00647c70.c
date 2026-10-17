void func_00647c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00647c70: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00647c74: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00647c78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00647c7c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00647c80: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00647c84: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00647c88: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00647c8c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00647c90: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00647c94: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x647ca4;                           // 0x00647c98: beqz $v0, 0x647ca4
    /* nop */                                                   // 0x00647c9c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00647ca0: sb $zero, 0xa($s0)
label_0x647ca4:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00647ca4: lbu $v1, 0xa($s0)
    a1 = 1;                                                     // 0x00647ca8: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x647ce8;                          // 0x00647cac: beq $v1, $a1, 0x647ce8
    /* nop */                                                   // 0x00647cb0: nop 
    if (v1 == 0) goto label_0x647cc4;                           // 0x00647cb4: beqz $v1, 0x647cc4
    /* nop */                                                   // 0x00647cb8: nop 
    goto label_0x647cf0;                                        // 0x00647cbc: b 0x647cf0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00647cc0: ld $ra, 0x10($sp)
label_0x647cc4:
    v1 = v1 + 1;                                                // 0x00647cc4: addiu $v1, $v1, 1
    v0 = 0x18;                                                  // 0x00647cc8: addiu $v0, $zero, 0x18
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647ccc: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00647cd0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00647cd4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00647cd8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x00647cdc: sb $a1, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x00647ce0: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00647ce4: sw $v1, 0xbc0($s0)
label_0x647ce8:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00647ce8: sb $zero, 1($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00647cec: ld $ra, 0x10($sp)
label_0x647cf0:
    s0 = *(vec128_t*)(sp);                                      // 0x00647cf0: lq $s0, 0($sp)
    return;                                                     // 0x00647cf4: jr $ra
    sp = sp + 0x20;                                             // 0x00647cf8: addiu $sp, $sp, 0x20
}