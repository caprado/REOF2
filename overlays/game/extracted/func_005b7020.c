void func_005b7020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b7020: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005b7024: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b7028: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b702c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b7030: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b7114;                          // 0x005b7034: beq $a1, $v1, 0x5b7114
    s0 = a0;                                                    // 0x005b7038: move $s0, $a0
    v1 = 1;                                                     // 0x005b703c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b708c;                          // 0x005b7040: beq $a1, $v1, 0x5b708c
    /* nop */                                                   // 0x005b7044: nop 
    if (a1 == 0) goto label_0x5b7058;                           // 0x005b7048: beqz $a1, 0x5b7058
    v1 = a1 + 1;                                                // 0x005b704c: addiu $v1, $a1, 1
    goto label_0x5b718c;                                        // 0x005b7050: b 0x5b718c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b7054: ld $ra, 0x10($sp)
label_0x5b7058:
    v0 = 0x41a0 << 16;                                          // 0x005b7058: lui $v0, 0x41a0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005b705c: sb $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7060: mtc1 $v0, $f12
    FPU_F0 = *(float*)((gp) + -0x7f58);  // Load float          // 0x005b7064: lwc1 $f0, -0x7f58($gp)
    a1 = 0x1a;                                                  // 0x005b7068: addiu $a1, $zero, 0x1a
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005b706c: swc1 $f0, 0xd0($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x005b7070: sw $zero, 0xcc($s0)
    func_005b9fc0();  // 5b9fc0                                 // 0x005b7074: jal 0x5b9fc0
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x005b7078: sw $zero, 0xd4($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b707c: jal 0x55efb0
    a0 = s0;                                                    // 0x005b7080: move $a0, $s0
    goto label_0x5b7188;                                        // 0x005b7084: b 0x5b7188
    /* nop */                                                   // 0x005b7088: nop 
label_0x5b708c:
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005b708c: lwc1 $f1, 0xd1c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b7090: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b7094: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005b7098: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005b709c: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005b70a0: lwc1 $f0, 0xd1c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b70a4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x005b70a8: swc1 $f0, 0xd1c($s0)
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x005b70ac: lwc1 $f1, 0xd28($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b70b0: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005b70b4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5b70c4;                         // 0x005b70b8: bc1f 0x5b70c4
    v0 = 0x3f80 << 16;                                          // 0x005b70bc: lui $v0, 0x3f80
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005b70c0: swc1 $f1, 0x3c($s0)
label_0x5b70c4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b70c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b70c8: jal 0x55eb00
    a0 = s0;                                                    // 0x005b70cc: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x005b70d0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005b70d4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b70d8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b7188;                          // 0x005b70dc: bne $a0, $v1, 0x5b7188
    /* nop */                                                   // 0x005b70e0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005b70e4: lbu $v1, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x005b70e8: lui $v0, 0x41a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b70ec: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005b70f0: move $a0, $s0
    a1 = 7;                                                     // 0x005b70f4: addiu $a1, $zero, 7
    v0 = v1 + 1;                                                // 0x005b70f8: addiu $v0, $v1, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b70fc: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b7100: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b7104: jal 0x55efb0
    a0 = s0;                                                    // 0x005b7108: move $a0, $s0
    goto label_0x5b7188;                                        // 0x005b710c: b 0x5b7188
    /* nop */                                                   // 0x005b7110: nop 
label_0x5b7114:
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005b7114: lwc1 $f1, 0xd1c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b7118: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b711c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005b7120: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005b7124: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005b7128: lwc1 $f0, 0xd1c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b712c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x005b7130: swc1 $f0, 0xd1c($s0)
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x005b7134: lwc1 $f1, 0xd28($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b7138: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005b713c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5b714c;                         // 0x005b7140: bc1f 0x5b714c
    /* nop */                                                   // 0x005b7144: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005b7148: swc1 $f1, 0x3c($s0)
label_0x5b714c:
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005b714c: lwc1 $f1, 0xd1c($s0)
    v0 = 0x3f80 << 16;                                          // 0x005b7150: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b7154: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b7158: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005b715c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5b717c;                          // 0x005b7160: bc1t 0x5b717c
    v0 = 0x3f80 << 16;                                          // 0x005b7164: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x005b7168: move $a0, $s0
    a1 = 1;                                                     // 0x005b716c: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b7170: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b7174: addiu $a2, $zero, 8
    v0 = 0x3f80 << 16;                                          // 0x005b7178: lui $v0, 0x3f80
label_0x5b717c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b717c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b7180: jal 0x55eb00
    a0 = s0;                                                    // 0x005b7184: move $a0, $s0
label_0x5b7188:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b7188: ld $ra, 0x10($sp)
label_0x5b718c:
    s0 = *(vec128_t*)(sp);                                      // 0x005b718c: lq $s0, 0($sp)
    return;                                                     // 0x005b7190: jr $ra
    sp = sp + 0x20;                                             // 0x005b7194: addiu $sp, $sp, 0x20
}