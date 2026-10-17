void func_0054df80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054df80: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0054df84: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054df88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054df8c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0054df90: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0054df94: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0054df98: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0054df9c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0054dfa0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0054dfa4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x54dfb4;                           // 0x0054dfa8: beqz $v0, 0x54dfb4
    /* nop */                                                   // 0x0054dfac: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0054dfb0: sb $zero, 0xa($s0)
label_0x54dfb4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054dfb4: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0054dfb8: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x54e08c;                          // 0x0054dfbc: beq $a0, $v1, 0x54e08c
    v1 = 2;                                                     // 0x0054dfc0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54e06c;                          // 0x0054dfc4: beq $a0, $v1, 0x54e06c
    /* nop */                                                   // 0x0054dfc8: nop 
    v1 = 1;                                                     // 0x0054dfcc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54e034;                          // 0x0054dfd0: beq $a0, $v1, 0x54e034
    /* nop */                                                   // 0x0054dfd4: nop 
    if (a0 == 0) goto label_0x54dfe8;                           // 0x0054dfd8: beqz $a0, 0x54dfe8
    /* nop */                                                   // 0x0054dfdc: nop 
    goto label_0x54e0e0;                                        // 0x0054dfe0: b 0x54e0e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054dfe4: ld $ra, 0x10($sp)
label_0x54dfe8:
    v0 = 0x26;                                                  // 0x0054dfe8: addiu $v0, $zero, 0x26
    a0 = s0;                                                    // 0x0054dfec: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0054dff0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0054dff4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0054dff8: sb $v1, 0xd14($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0054dffc: lbu $v1, 0xa($s0)
    at = 0x31 << 16;                                            // 0x0054e000: lui $at, 0x31
    a2 = 0xf;                                                   // 0x0054e004: addiu $a2, $zero, 0xf
    v0 = 0x1e;                                                  // 0x0054e008: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x0054e00c: move $a0, $s0
    a1 = 0;                                                     // 0x0054e010: move $a1, $zero
    v1 = v1 + 1;                                                // 0x0054e014: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e018: sb $v1, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0054e01c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0054e020: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054e024: sw $zero, 0x4ec($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0054e028: lbu $v1, 0x37ac($at)
    func_00639430();  // 639430                                 // 0x0054e02c: jal 0x639430
    if (v1 == 0) a2 = v0;                                       // 0x0054e030: movz $a2, $v0, $v1
label_0x54e034:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054e034: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0054e038: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0054e03c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0054e040: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e044: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e048: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0054e04c: move $a0, $s0
    a1 = 0x002496e8;  // gp-0x7a08                              // 0x0054e050: addiu $a1, $gp, -0x7a08
    func_005a4ff0();  // 5a4ff0                                 // 0x0054e054: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0054e058: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0054e05c: jal 0x55efb0
    a0 = s0;                                                    // 0x0054e060: move $a0, $s0
    goto label_0x54e0dc;                                        // 0x0054e064: b 0x54e0dc
    /* nop */                                                   // 0x0054e068: nop 
label_0x54e06c:
    v0 = 0x3f80 << 16;                                          // 0x0054e06c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054e070: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0054e074: jal 0x55eb00
    a0 = s0;                                                    // 0x0054e078: move $a0, $s0
    if (v0 == 0) goto label_0x54e0dc;                           // 0x0054e07c: beqz $v0, 0x54e0dc
    v1 = 0xff;                                                  // 0x0054e080: addiu $v1, $zero, 0xff
    goto label_0x54e0dc;                                        // 0x0054e084: b 0x54e0dc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e088: sb $v1, 0xa($s0)
label_0x54e08c:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0054e08c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0054e090: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0054e094: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0054e098: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0054e09c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0054e0a0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0054e0a4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0054e0a8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0054e0ac: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e0b0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0054e0b4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0054e0b8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0054e0bc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0054e0c0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e0c4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e0c8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0054e0cc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0054e0d0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0054e0d4: jal 0x55efb0
    a0 = s0;                                                    // 0x0054e0d8: move $a0, $s0
label_0x54e0dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054e0dc: ld $ra, 0x10($sp)
label_0x54e0e0:
    s0 = *(vec128_t*)(sp);                                      // 0x0054e0e0: lq $s0, 0($sp)
    return;                                                     // 0x0054e0e4: jr $ra
    sp = sp + 0x20;                                             // 0x0054e0e8: addiu $sp, $sp, 0x20
}