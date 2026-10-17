void func_0059ea10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059ea10: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0059ea14: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059ea18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059ea1c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059ea20: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0059ea24: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0059ea28: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059ea2c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0059ea30: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x0059ea34: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0059ea38: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0059ea3c: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x0059ea40: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0059ea44: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x0059ea48: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059ea4c: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59ea5c;                           // 0x0059ea50: beqz $v0, 0x59ea5c
    /* nop */                                                   // 0x0059ea54: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059ea58: sb $zero, 0xa($s0)
label_0x59ea5c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059ea5c: lbu $a0, 0xa($s0)
    v1 = 4;                                                     // 0x0059ea60: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x59eb50;                          // 0x0059ea64: beq $a0, $v1, 0x59eb50
    v1 = 1;                                                     // 0x0059ea68: addiu $v1, $zero, 1
    v1 = 3;                                                     // 0x0059ea6c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x59eb1c;                          // 0x0059ea70: beq $a0, $v1, 0x59eb1c
    v1 = 2;                                                     // 0x0059ea74: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59eadc;                          // 0x0059ea78: beq $a0, $v1, 0x59eadc
    /* nop */                                                   // 0x0059ea7c: nop 
    v1 = 1;                                                     // 0x0059ea80: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x59eaac;                          // 0x0059ea84: beq $a0, $v1, 0x59eaac
    /* nop */                                                   // 0x0059ea88: nop 
    if (a0 == 0) goto label_0x59ea9c;                           // 0x0059ea8c: beqz $a0, 0x59ea9c
    /* nop */                                                   // 0x0059ea90: nop 
    goto label_0x59eb7c;                                        // 0x0059ea94: b 0x59eb7c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059ea98: ld $ra, 0x10($sp)
label_0x59ea9c:
    v0 = a0 + 1;                                                // 0x0059ea9c: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0059eaa0: move $a0, $s0
    func_001b8430();  // 1b8430                                 // 0x0059eaa4: jal 0x1b8430
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059eaa8: sb $v0, 0xa($s0)
label_0x59eaac:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059eaac: lbu $a1, 0xa($s0)
    v1 = 0x27;                                                  // 0x0059eab0: addiu $v1, $zero, 0x27
    v0 = 1;                                                     // 0x0059eab4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0059eab8: move $a0, $s0
    a1 = a1 + 1;                                                // 0x0059eabc: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0059eac0: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0059eac4: sb $v1, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0059eac8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0059eacc: sb $v0, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0059ead0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0059ead4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0059ead8: sw $zero, 0x4ec($s0)
label_0x59eadc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059eadc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0059eae0: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0059eae4: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0059eae8: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059eaec: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0059eaf0: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0059eaf4: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059eaf8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0059eafc: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059eb00: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0059eb04: jal 0x5a4ff0
    a1 = 0x007176e8;  // a1 + 0x76e8                            // 0x0059eb08: addiu $a1, $a1, 0x76e8
    func_0055efb0();  // 55efb0                                 // 0x0059eb0c: jal 0x55efb0
    a0 = s0;                                                    // 0x0059eb10: move $a0, $s0
    goto label_0x59eb78;                                        // 0x0059eb14: b 0x59eb78
    /* nop */                                                   // 0x0059eb18: nop 
label_0x59eb1c:
    v0 = 0x3f80 << 16;                                          // 0x0059eb1c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059eb20: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059eb24: jal 0x55eb00
    a0 = s0;                                                    // 0x0059eb28: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0059eb2c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0059eb30: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0059eb34: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x59eb78;                          // 0x0059eb38: bne $a0, $v1, 0x59eb78
    /* nop */                                                   // 0x0059eb3c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059eb40: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0059eb44: addiu $v1, $v1, 1
    goto label_0x59eb78;                                        // 0x0059eb48: b 0x59eb78
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059eb4c: sb $v1, 0xa($s0)
label_0x59eb50:
    v0 = 0x81;                                                  // 0x0059eb50: addiu $v0, $zero, 0x81
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0059eb54: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0059eb58: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0059eb5c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059eb60: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059eb64: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059eb68: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x0059eb6c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0059eb70: jal 0x65d140
    a1 = 1;                                                     // 0x0059eb74: addiu $a1, $zero, 1
label_0x59eb78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059eb78: ld $ra, 0x10($sp)
label_0x59eb7c:
    s0 = *(vec128_t*)(sp);                                      // 0x0059eb7c: lq $s0, 0($sp)
    return;                                                     // 0x0059eb80: jr $ra
    sp = sp + 0x20;                                             // 0x0059eb84: addiu $sp, $sp, 0x20
}