void func_005d0090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d0090: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005d0094: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d0098: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d009c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d00a0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d00a4: move $s1, $a0
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x005d00a8: lbu $a0, 2($a1)
    if (a0 == v1) goto label_0x5d0164;                          // 0x005d00ac: beq $a0, $v1, 0x5d0164
    s0 = a1;                                                    // 0x005d00b0: move $s0, $a1
    if (a0 == 0) goto label_0x5d00c4;                           // 0x005d00b4: beqz $a0, 0x5d00c4
    /* nop */                                                   // 0x005d00b8: nop 
    goto label_0x5d01c4;                                        // 0x005d00bc: b 0x5d01c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d00c0: ld $ra, 0x20($sp)
label_0x5d00c4:
    *(uint8_t*)((s1) + 0x1044) = 0;                             // 0x005d00c4: sb $zero, 0x1044($s1)
label_0x5d00c8:
    v1 = *(int32_t*)((s1) + 0x13f0);                            // 0x005d00c8: lw $v1, 0x13f0($s1)
    at = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x005d00cc: sltiu $at, $v1, 3
    if (at != 0) goto label_0x5d00f8;                           // 0x005d00d0: bnez $at, 0x5d00f8
    v0 = v1 << 3;                                               // 0x005d00d4: sll $v0, $v1, 3
    v0 = 1;                                                     // 0x005d00d8: addiu $v0, $zero, 1
    a0 = 4;                                                     // 0x005d00dc: addiu $a0, $zero, 4
    *(uint8_t*)(s0) = v0;                                       // 0x005d00e0: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d00e4: sb $zero, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x005d00e8: jal 0x1b8010
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d00ec: sb $zero, 2($s0)
    goto label_0x5d01c0;                                        // 0x005d00f0: b 0x5d01c0
    /* nop */                                                   // 0x005d00f4: nop 
label_0x5d00f8:
    v0 = v0 - v1;                                               // 0x005d00f8: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d00fc: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0100: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005d0104: addu $v0, $s1, $v0
    v0 = *(int8_t*)((v0) + 0xfed);                              // 0x005d0108: lb $v0, 0xfed($v0)
    if (v0 != 0) goto label_0x5d0120;                           // 0x005d010c: bnez $v0, 0x5d0120
    /* nop */                                                   // 0x005d0110: nop 
    v0 = v1 + 1;                                                // 0x005d0114: addiu $v0, $v1, 1
    goto label_0x5d00c8;                                        // 0x005d0118: b 0x5d00c8
    *(uint32_t*)((s1) + 0x13f0) = v0;                           // 0x005d011c: sw $v0, 0x13f0($s1)
label_0x5d0120:
    v0 = 1;                                                     // 0x005d0120: addiu $v0, $zero, 1
    func_0054de20();  // 54de20                                 // 0x005d0124: jal 0x54de20
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005d0128: sb $v0, 2($s0)
    v0 = 0x1e;                                                  // 0x005d012c: addiu $v0, $zero, 0x1e
    a1 = 0x5d << 16;                                            // 0x005d0130: lui $a1, 0x5d
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005d0134: sb $v0, 0x42b($s1)
    a1 = 0x005d0e40;  // a1 + 0xe40                             // 0x005d0138: addiu $a1, $a1, 0xe40
    v1 = *(int32_t*)((s1) + 0x13f0);                            // 0x005d013c: lw $v1, 0x13f0($s1)
    v0 = v1 << 3;                                               // 0x005d0140: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005d0144: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0148: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d014c: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005d0150: addu $v0, $s1, $v0
    func_0055f420();  // 55f420                                 // 0x005d0154: jal 0x55f420
    a0 = v0 + 0xfed;                                            // 0x005d0158: addiu $a0, $v0, 0xfed
    goto label_0x5d01c0;                                        // 0x005d015c: b 0x5d01c0
    /* nop */                                                   // 0x005d0160: nop 
label_0x5d0164:
    v1 = *(uint8_t*)((s1) + 0x1044);                            // 0x005d0164: lbu $v1, 0x1044($s1)
    if (v1 == 0) goto label_0x5d01c0;                           // 0x005d0168: beqz $v1, 0x5d01c0
    /* nop */                                                   // 0x005d016c: nop 
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d0170: sb $zero, 2($s0)
    v0 = 6;                                                     // 0x005d0174: addiu $v0, $zero, 6
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005d0178: sh $v0, 4($s0)
    func_00550570();  // 550570                                 // 0x005d017c: jal 0x550570
    a0 = 0x4c;                                                  // 0x005d0180: addiu $a0, $zero, 0x4c
    v1 = *(uint8_t*)((s1) + 0x1044);                            // 0x005d0184: lbu $v1, 0x1044($s1)
    a0 = 1;                                                     // 0x005d0188: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x5d01b0;                          // 0x005d018c: bne $v1, $a0, 0x5d01b0
    v1 = 2;                                                     // 0x005d0190: addiu $v1, $zero, 2
    v1 = 3;                                                     // 0x005d0194: addiu $v1, $zero, 3
    a0 = -1;                                                    // 0x005d0198: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d019c: sb $v1, 1($s0)
    v1 = *(int32_t*)((s1) + 0x13f0);                            // 0x005d01a0: lw $v1, 0x13f0($s1)
    v1 = v1 + s0;                                               // 0x005d01a4: addu $v1, $v1, $s0
    goto label_0x5d01c0;                                        // 0x005d01a8: b 0x5d01c0
    *(uint8_t*)((v1) + 0x10) = a0;                              // 0x005d01ac: sb $a0, 0x10($v1)
label_0x5d01b0:
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d01b0: sb $v1, 1($s0)
    v1 = *(int32_t*)((s1) + 0x13f0);                            // 0x005d01b4: lw $v1, 0x13f0($s1)
    v1 = v1 + s0;                                               // 0x005d01b8: addu $v1, $v1, $s0
    *(uint8_t*)((v1) + 0x10) = a0;                              // 0x005d01bc: sb $a0, 0x10($v1)
label_0x5d01c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d01c0: ld $ra, 0x20($sp)
label_0x5d01c4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d01c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d01c8: lq $s0, 0($sp)
    return;                                                     // 0x005d01cc: jr $ra
    sp = sp + 0x30;                                             // 0x005d01d0: addiu $sp, $sp, 0x30
}