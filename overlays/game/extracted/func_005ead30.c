void func_005ead30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ead30: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005ead34: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ead38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ead3c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005ead40: sb $zero, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ead44: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5eaedc;                          // 0x005ead48: beq $a1, $v1, 0x5eaedc
    s0 = a0;                                                    // 0x005ead4c: move $s0, $a0
    v1 = 1;                                                     // 0x005ead50: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5eada0;                          // 0x005ead54: beq $a1, $v1, 0x5eada0
    /* nop */                                                   // 0x005ead58: nop 
    if (a1 == 0) goto label_0x5ead6c;                           // 0x005ead5c: beqz $a1, 0x5ead6c
    /* nop */                                                   // 0x005ead60: nop 
    goto label_0x5eaf30;                                        // 0x005ead64: b 0x5eaf30
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ead68: ld $ra, 0x10($sp)
label_0x5ead6c:
    v0 = a1 + 1;                                                // 0x005ead6c: addiu $v0, $a1, 1
    a1 = 0;                                                     // 0x005ead70: move $a1, $zero
    func_006154c0();  // 6154c0                                 // 0x005ead74: jal 0x6154c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ead78: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005ead7c: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ead80: jal 0x5f0c30
    a1 = 3;                                                     // 0x005ead84: addiu $a1, $zero, 3
    func_0055efb0();  // 55efb0                                 // 0x005ead88: jal 0x55efb0
    a0 = s0;                                                    // 0x005ead8c: move $a0, $s0
    func_005f07f0();  // 5f07f0                                 // 0x005ead90: jal 0x5f07f0
    a0 = s0;                                                    // 0x005ead94: move $a0, $s0
    goto label_0x5eaf2c;                                        // 0x005ead98: b 0x5eaf2c
    /* nop */                                                   // 0x005ead9c: nop 
label_0x5eada0:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005eada0: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x5eadcc;                           // 0x005eada4: beqz $v0, 0x5eadcc
    /* nop */                                                   // 0x005eada8: nop 
    v0 = v0 + -1;                                               // 0x005eadac: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005eadb0: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005eadb4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005eadb8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5eadec;                            // 0x005eadbc: bgtz $v0, 0x5eadec
    /* nop */                                                   // 0x005eadc0: nop 
    goto label_0x5eadec;                                        // 0x005eadc4: b 0x5eadec
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005eadc8: sh $zero, 0xc($s0)
label_0x5eadcc:
    func_005f1230();  // 5f1230                                 // 0x005eadcc: jal 0x5f1230
    /* nop */                                                   // 0x005eadd0: nop 
    if (v0 == 0) goto label_0x5eadec;                           // 0x005eadd4: beqz $v0, 0x5eadec
    a0 = s0;                                                    // 0x005eadd8: move $a0, $s0
    func_005f07f0();  // 5f07f0                                 // 0x005eaddc: jal 0x5f07f0
    /* nop */                                                   // 0x005eade0: nop 
    goto label_0x5eaf2c;                                        // 0x005eade4: b 0x5eaf2c
    /* nop */                                                   // 0x005eade8: nop 
label_0x5eadec:
    v0 = 0x3f80 << 16;                                          // 0x005eadec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eadf0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eadf4: jal 0x55eb00
    a0 = s0;                                                    // 0x005eadf8: move $a0, $s0
    a0 = s0;                                                    // 0x005eadfc: move $a0, $s0
    func_006154c0();  // 6154c0                                 // 0x005eae00: jal 0x6154c0
    a1 = 1;                                                     // 0x005eae04: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005eae08: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x005eae0c: addiu $a1, $s0, 0xc60
    func_005f1080();  // 5f1080                                 // 0x005eae10: jal 0x5f1080
    a2 = 0x200;                                                 // 0x005eae14: addiu $a2, $zero, 0x200
    a0 = s0;                                                    // 0x005eae18: move $a0, $s0
    func_005f0850();  // 5f0850                                 // 0x005eae1c: jal 0x5f0850
    a1 = 1;                                                     // 0x005eae20: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005eae24: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005eae28: jal 0x612150
    a1 = 0xfa;                                                  // 0x005eae2c: addiu $a1, $zero, 0xfa
    v1 = v0 & 0xff;                                             // 0x005eae30: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x5eae50;                           // 0x005eae34: bnez $v1, 0x5eae50
    a0 = s0;                                                    // 0x005eae38: move $a0, $s0
    a1 = 1;                                                     // 0x005eae3c: addiu $a1, $zero, 1
    func_005f1010();  // 5f1010                                 // 0x005eae40: jal 0x5f1010
    a2 = 0;                                                     // 0x005eae44: move $a2, $zero
    goto label_0x5eaf2c;                                        // 0x005eae48: b 0x5eaf2c
    /* nop */                                                   // 0x005eae4c: nop 
label_0x5eae50:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005eae50: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005eae54: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005eae58: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005eae5c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005eae60: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5eae80;                            // 0x005eae64: bgtz $v1, 0x5eae80
    a0 = s0;                                                    // 0x005eae68: move $a0, $s0
    a1 = 1;                                                     // 0x005eae6c: addiu $a1, $zero, 1
    func_005f1010();  // 5f1010                                 // 0x005eae70: jal 0x5f1010
    a2 = 3;                                                     // 0x005eae74: addiu $a2, $zero, 3
    goto label_0x5eaf2c;                                        // 0x005eae78: b 0x5eaf2c
    /* nop */                                                   // 0x005eae7c: nop 
label_0x5eae80:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005eae80: lwc1 $f1, 0xbec($s0)
    v1 = 0x4348 << 16;                                          // 0x005eae84: lui $v1, 0x4348
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005eae88: mtc1 $v1, $f0
    /* nop */                                                   // 0x005eae8c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005eae90: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5eaf2c;                         // 0x005eae94: bc1f 0x5eaf2c
    /* nop */                                                   // 0x005eae98: nop 
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005eae9c: lh $v1, 0xbf4($s0)
    at = (v1 < 0x6000) ? 1 : 0;                                 // 0x005eaea0: slti $at, $v1, 0x6000
    if (at == 0) goto label_0x5eaeb4;                           // 0x005eaea4: beqz $at, 0x5eaeb4
    at = (v1 < -0x5fff) ? 1 : 0;                                // 0x005eaea8: slti $at, $v1, -0x5fff
    if (at == 0) goto label_0x5eaf2c;                           // 0x005eaeac: beqz $at, 0x5eaf2c
    /* nop */                                                   // 0x005eaeb0: nop 
label_0x5eaeb4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005eaeb4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005eaeb8: move $a0, $s0
    a1 = 0x1c;                                                  // 0x005eaebc: addiu $a1, $zero, 0x1c
    v0 = v0 + 1;                                                // 0x005eaec0: addiu $v0, $v0, 1
    func_005f0c30();  // 5f0c30                                 // 0x005eaec4: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eaec8: sb $v0, 0xa($s0)
    func_005f07f0();  // 5f07f0                                 // 0x005eaecc: jal 0x5f07f0
    a0 = s0;                                                    // 0x005eaed0: move $a0, $s0
    goto label_0x5eaf2c;                                        // 0x005eaed4: b 0x5eaf2c
    /* nop */                                                   // 0x005eaed8: nop 
label_0x5eaedc:
    v0 = 0x3f80 << 16;                                          // 0x005eaedc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eaee0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eaee4: jal 0x55eb00
    /* nop */                                                   // 0x005eaee8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005eaeec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005eaef0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5eaf2c;                           // 0x005eaef4: blez $v1, 0x5eaf2c
    /* nop */                                                   // 0x005eaef8: nop 
    v0 = 1;                                                     // 0x005eaefc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005eaf00: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eaf04: sb $v0, 0xa($s0)
    a1 = 3;                                                     // 0x005eaf08: addiu $a1, $zero, 3
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005eaf0c: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x005eaf10: addiu $v0, $v0, -0x8000
    func_005f0d10();  // 5f0d10                                 // 0x005eaf14: jal 0x5f0d10
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005eaf18: sh $v0, 0x92($s0)
    func_0055efb0();  // 55efb0                                 // 0x005eaf1c: jal 0x55efb0
    a0 = s0;                                                    // 0x005eaf20: move $a0, $s0
    func_005f07f0();  // 5f07f0                                 // 0x005eaf24: jal 0x5f07f0
    a0 = s0;                                                    // 0x005eaf28: move $a0, $s0
label_0x5eaf2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eaf2c: ld $ra, 0x10($sp)
label_0x5eaf30:
    s0 = *(vec128_t*)(sp);                                      // 0x005eaf30: lq $s0, 0($sp)
    return;                                                     // 0x005eaf34: jr $ra
    sp = sp + 0x20;                                             // 0x005eaf38: addiu $sp, $sp, 0x20
}