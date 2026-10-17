void func_0054d990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d990: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054d994: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d998: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0054d99c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0054d9a0: move $s0, $a0
    v0 = v0 | 0x1f;                                             // 0x0054d9a4: ori $v0, $v0, 0x1f
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0054d9a8: sh $v0, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0054d9ac: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0054d9b0: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x54d9c0;                           // 0x0054d9b4: beqz $v0, 0x54d9c0
    /* nop */                                                   // 0x0054d9b8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0054d9bc: sb $zero, 0xa($s0)
label_0x54d9c0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054d9c0: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x0054d9c4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54da54;                          // 0x0054d9c8: beq $a0, $v1, 0x54da54
    v1 = 1;                                                     // 0x0054d9cc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54da14;                          // 0x0054d9d0: beq $a0, $v1, 0x54da14
    /* nop */                                                   // 0x0054d9d4: nop 
    if (a0 == 0) goto label_0x54d9e8;                           // 0x0054d9d8: beqz $a0, 0x54d9e8
    /* nop */                                                   // 0x0054d9dc: nop 
    goto label_0x54da68;                                        // 0x0054d9e0: b 0x54da68
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d9e4: ld $ra, 0x10($sp)
label_0x54d9e8:
    v0 = 0x25;                                                  // 0x0054d9e8: addiu $v0, $zero, 0x25
    a0 = s0;                                                    // 0x0054d9ec: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0054d9f0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0054d9f4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0054d9f8: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054d9fc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0054da00: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054da04: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0054da08: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0054da0c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054da10: sw $zero, 0x4ec($s0)
label_0x54da14:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054da14: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0054da18: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0054da1c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0054da20: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054da24: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0054da28: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0054da2c: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054da30: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0054da34: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054da38: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0054da3c: jal 0x5a4ff0
    a1 = 0x00717398;  // a1 + 0x7398                            // 0x0054da40: addiu $a1, $a1, 0x7398
    func_0055efb0();  // 55efb0                                 // 0x0054da44: jal 0x55efb0
    a0 = s0;                                                    // 0x0054da48: move $a0, $s0
    goto label_0x54da64;                                        // 0x0054da4c: b 0x54da64
    /* nop */                                                   // 0x0054da50: nop 
label_0x54da54:
    v0 = 0x3f80 << 16;                                          // 0x0054da54: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054da58: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0054da5c: jal 0x55eb00
    a0 = s0;                                                    // 0x0054da60: move $a0, $s0
label_0x54da64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054da64: ld $ra, 0x10($sp)
label_0x54da68:
    s0 = *(vec128_t*)(sp);                                      // 0x0054da68: lq $s0, 0($sp)
    return;                                                     // 0x0054da6c: jr $ra
    sp = sp + 0x20;                                             // 0x0054da70: addiu $sp, $sp, 0x20
}