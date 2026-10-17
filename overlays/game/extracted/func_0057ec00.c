void func_0057ec00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057ec00: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x0057ec04: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057ec08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057ec0c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0057ec10: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x57ed00;                          // 0x0057ec14: beq $a1, $v1, 0x57ed00
    s0 = a0;                                                    // 0x0057ec18: move $s0, $a0
    v1 = 1;                                                     // 0x0057ec1c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x57ec80;                          // 0x0057ec20: beq $a1, $v1, 0x57ec80
    /* nop */                                                   // 0x0057ec24: nop 
    if (a1 == 0) goto label_0x57ec38;                           // 0x0057ec28: beqz $a1, 0x57ec38
    /* nop */                                                   // 0x0057ec2c: nop 
    goto label_0x57ed70;                                        // 0x0057ec30: b 0x57ed70
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057ec34: ld $ra, 0x10($sp)
label_0x57ec38:
    v0 = a1 + 1;                                                // 0x0057ec38: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057ec3c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057ec40: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57ec60;                           // 0x0057ec44: beqz $v0, 0x57ec60
    /* nop */                                                   // 0x0057ec48: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057ec4c: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057ec50: jal 0x582bf0
    a1 = 3;                                                     // 0x0057ec54: addiu $a1, $zero, 3
    goto label_0x57ec70;                                        // 0x0057ec58: b 0x57ec70
    a0 = s0;                                                    // 0x0057ec5c: move $a0, $s0
label_0x57ec60:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057ec60: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057ec64: jal 0x582bf0
    a1 = 0;                                                     // 0x0057ec68: move $a1, $zero
    a0 = s0;                                                    // 0x0057ec6c: move $a0, $s0
label_0x57ec70:
    func_0055efb0();  // 55efb0                                 // 0x0057ec70: jal 0x55efb0
    /* nop */                                                   // 0x0057ec74: nop 
    goto label_0x57ed6c;                                        // 0x0057ec78: b 0x57ed6c
    /* nop */                                                   // 0x0057ec7c: nop 
label_0x57ec80:
    v0 = 0x3f80 << 16;                                          // 0x0057ec80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057ec84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057ec88: jal 0x55eb00
    /* nop */                                                   // 0x0057ec8c: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x0057ec90: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0057ec94: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0057ec98: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x57ece0;                          // 0x0057ec9c: bne $a0, $v1, 0x57ece0
    a0 = s0;                                                    // 0x0057eca0: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0057eca4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0057eca8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0057ecac: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057ecb0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057ecb4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x57ecd0;                            // 0x0057ecb8: bgtz $v1, 0x57ecd0
    a0 = s0;                                                    // 0x0057ecbc: move $a0, $s0
    func_00581f40();  // 581f40                                 // 0x0057ecc0: jal 0x581f40
    /* nop */                                                   // 0x0057ecc4: nop 
    goto label_0x57ed6c;                                        // 0x0057ecc8: b 0x57ed6c
    /* nop */                                                   // 0x0057eccc: nop 
label_0x57ecd0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0057ecd0: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0057ecd4: addiu $v1, $v1, 1
    goto label_0x57ed6c;                                        // 0x0057ecd8: b 0x57ed6c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057ecdc: sb $v1, 0xa($s0)
label_0x57ece0:
    func_00612150();  // 612150                                 // 0x0057ece0: jal 0x612150
    a1 = 0xfa;                                                  // 0x0057ece4: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x57ed6c;                           // 0x0057ece8: beqz $v0, 0x57ed6c
    a0 = s0;                                                    // 0x0057ecec: move $a0, $s0
    func_00582030();  // 582030                                 // 0x0057ecf0: jal 0x582030
    /* nop */                                                   // 0x0057ecf4: nop 
    goto label_0x57ed6c;                                        // 0x0057ecf8: b 0x57ed6c
    /* nop */                                                   // 0x0057ecfc: nop 
label_0x57ed00:
    v1 = 1;                                                     // 0x0057ed00: addiu $v1, $zero, 1
    v0 = 0x72 << 16;                                            // 0x0057ed04: lui $v0, 0x72
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057ed08: sb $v1, 0xa($s0)
    v0 = 0x007184f0;  // v0 + -0x7b10                           // 0x0057ed0c: addiu $v0, $v0, -0x7b10
    v0 = *(vec128_t*)(v0);                                      // 0x0057ed10: lq $v0, 0($v0)
    v1 = sp + 0x20;                                             // 0x0057ed14: addiu $v1, $sp, 0x20
    *(vec128_t*)(v1) = v0;                                      // 0x0057ed18: sq $v0, 0($v1)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057ed1c: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57ed48;                           // 0x0057ed20: beqz $v0, 0x57ed48
    /* nop */                                                   // 0x0057ed24: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0057ed28: lbu $v0, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057ed2c: mtc1 $zero, $f12
    v0 = v0 << 2;                                               // 0x0057ed30: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0057ed34: addu $v0, $v0, $sp
    func_00582bf0();  // 582bf0                                 // 0x0057ed38: jal 0x582bf0
    a1 = *(int32_t*)((v0) + 0x28);                              // 0x0057ed3c: lw $a1, 0x28($v0)
    goto label_0x57ed64;                                        // 0x0057ed40: b 0x57ed64
    a0 = s0;                                                    // 0x0057ed44: move $a0, $s0
label_0x57ed48:
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0057ed48: lbu $v0, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057ed4c: mtc1 $zero, $f12
    v0 = v0 << 2;                                               // 0x0057ed50: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0057ed54: addu $v0, $v0, $sp
    func_00582bf0();  // 582bf0                                 // 0x0057ed58: jal 0x582bf0
    a1 = *(int32_t*)((v0) + 0x20);                              // 0x0057ed5c: lw $a1, 0x20($v0)
    a0 = s0;                                                    // 0x0057ed60: move $a0, $s0
label_0x57ed64:
    func_0055efb0();  // 55efb0                                 // 0x0057ed64: jal 0x55efb0
    /* nop */                                                   // 0x0057ed68: nop 
label_0x57ed6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057ed6c: ld $ra, 0x10($sp)
label_0x57ed70:
    s0 = *(vec128_t*)(sp);                                      // 0x0057ed70: lq $s0, 0($sp)
    return;                                                     // 0x0057ed74: jr $ra
    sp = sp + 0x30;                                             // 0x0057ed78: addiu $sp, $sp, 0x30
}