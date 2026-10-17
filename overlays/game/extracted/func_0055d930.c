void func_0055d930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d930: addiu $sp, $sp, -0x20
    v1 = 0x100 << 16;                                           // 0x0055d934: lui $v1, 0x100
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d938: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0055d93c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0055d940: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055d944: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x0055d948: move $s0, $a0
    a1 = a1 | 0x1f;                                             // 0x0055d94c: ori $a1, $a1, 0x1f
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0055d950: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0055d954: lw $a1, 0xbb8($a0)
    a1 = a1 | 0x2000;                                           // 0x0055d958: ori $a1, $a1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x0055d95c: sw $a1, 0xbb8($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d960: lw $a1, 0xbbc($a0)
    a1 = a1 | 0x40;                                             // 0x0055d964: ori $a1, $a1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = a1;                            // 0x0055d968: sw $a1, 0xbbc($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d96c: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x0055d970: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0055d974: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055d978: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x0055d97c: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0055d980: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x55d990;                           // 0x0055d984: beqz $v0, 0x55d990
    /* nop */                                                   // 0x0055d988: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055d98c: sb $zero, 0xa($s0)
label_0x55d990:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d990: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0055d994: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55da64;                          // 0x0055d998: beq $a0, $v1, 0x55da64
    v1 = 1;                                                     // 0x0055d99c: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x0055d9a0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55da30;                          // 0x0055d9a4: beq $a0, $v1, 0x55da30
    v1 = 1;                                                     // 0x0055d9a8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55d9f0;                          // 0x0055d9ac: beq $a0, $v1, 0x55d9f0
    /* nop */                                                   // 0x0055d9b0: nop 
    if (a0 == 0) goto label_0x55d9c4;                           // 0x0055d9b4: beqz $a0, 0x55d9c4
    /* nop */                                                   // 0x0055d9b8: nop 
    goto label_0x55da84;                                        // 0x0055d9bc: b 0x55da84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d9c0: ld $ra, 0x10($sp)
label_0x55d9c4:
    v0 = 0x30;                                                  // 0x0055d9c4: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055d9c8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055d9cc: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055d9d0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055d9d4: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d9d8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055d9dc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d9e0: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055d9e4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055d9e8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055d9ec: sw $zero, 0x4ec($s0)
label_0x55d9f0:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d9f0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055d9f4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055d9f8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055d9fc: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055da00: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055da04: lui $v0, 0x41a0
    a1 = 0x71 << 16;                                            // 0x0055da08: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055da0c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055da10: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055da14: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055da18: jal 0x5a4ff0
    a1 = 0x007179b0;  // a1 + 0x79b0                            // 0x0055da1c: addiu $a1, $a1, 0x79b0
    func_0055efb0();  // 55efb0                                 // 0x0055da20: jal 0x55efb0
    a0 = s0;                                                    // 0x0055da24: move $a0, $s0
    goto label_0x55da80;                                        // 0x0055da28: b 0x55da80
    /* nop */                                                   // 0x0055da2c: nop 
label_0x55da30:
    v0 = 0x3f80 << 16;                                          // 0x0055da30: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055da34: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055da38: jal 0x55eb00
    a0 = s0;                                                    // 0x0055da3c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0055da40: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0055da44: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055da48: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x55da80;                          // 0x0055da4c: bne $a0, $v1, 0x55da80
    /* nop */                                                   // 0x0055da50: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055da54: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0055da58: addiu $v1, $v1, 1
    goto label_0x55da80;                                        // 0x0055da5c: b 0x55da80
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055da60: sb $v1, 0xa($s0)
label_0x55da64:
    v0 = 0xc5;                                                  // 0x0055da64: addiu $v0, $zero, 0xc5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055da68: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055da6c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055da70: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055da74: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055da78: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055da7c: sb $zero, 0xb($s0)
label_0x55da80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055da80: ld $ra, 0x10($sp)
label_0x55da84:
    s0 = *(vec128_t*)(sp);                                      // 0x0055da84: lq $s0, 0($sp)
    return;                                                     // 0x0055da88: jr $ra
    sp = sp + 0x20;                                             // 0x0055da8c: addiu $sp, $sp, 0x20
}