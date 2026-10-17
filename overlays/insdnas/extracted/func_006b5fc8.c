void func_006b5fc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b5fc8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5fcc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b5fd0: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x006b5fd4: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b5fd8: sd $s4, 0x30($sp)
    s4 = t2;                                                    // 0x006b5fdc: move $s4, $t2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b5fe0: sd $s5, 0x38($sp)
    s5 = t1;                                                    // 0x006b5fe4: move $s5, $t1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b5fe8: sd $s6, 0x40($sp)
    s6 = a3;                                                    // 0x006b5fec: move $s6, $a3
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006b5ff0: sd $s7, 0x48($sp)
    s7 = 0;                                                     // 0x006b5ff4: move $s7, $zero
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006b5ff8: sd $fp, 0x50($sp)
    fp = a2;                                                    // 0x006b5ffc: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b6000: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b6004: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b6008: sd $ra, 0x58($sp)
    s0 = *(int32_t*)((s3) + 0xc);                               // 0x006b600c: lw $s0, 0xc($s3)
    *(uint32_t*)(sp) = a1;                                      // 0x006b6010: sw $a1, 0($sp)
    *(uint32_t*)((sp) + 4) = t0;                                // 0x006b6014: sw $t0, 4($sp)
    v0 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x006b6018: sltu $v0, $s4, $s0
    s2 = (unsigned)s0 >> 2;                                     // 0x006b601c: srl $s2, $s0, 2
    if (v0 != 0) goto label_0x6b61ac;                           // 0x006b6020: bnez $v0, 0x6b61ac
    s1 = *(int32_t*)((s3) + 8);                                 // 0x006b6024: lw $s1, 8($s3)
label_0x6b6028:
    if (s0 == 0) goto label_0x6b60a4;                           // 0x006b6028: beqz $s0, 0x6b60a4
    t1 = 0;                                                     // 0x006b602c: move $t1, $zero
    t0 = s1;                                                    // 0x006b6030: move $t0, $s1
    a3 = s5;                                                    // 0x006b6034: move $a3, $s5
label_0x6b6038:
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x006b6038: lbu $a1, 3($a3)
    t1 = t1 + 8;                                                // 0x006b603c: addiu $t1, $t1, 8
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006b6040: lbu $v1, 2($a3)
    a2 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x006b6044: sltu $a2, $t1, $s0
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006b6048: lbu $a0, 1($a3)
    a1 = a1 << 0x18;                                            // 0x006b604c: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)(a3);                                       // 0x006b6050: lbu $v0, 0($a3)
    v1 = v1 << 0x10;                                            // 0x006b6054: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006b6058: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006b605c: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x006b6060: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x006b6064: addu $v0, $v0, $v1
    *(uint32_t*)(t0) = v0;                                      // 0x006b6068: sw $v0, 0($t0)
    a1 = *(uint8_t*)((a3) + 7);                                 // 0x006b606c: lbu $a1, 7($a3)
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x006b6070: lbu $v1, 6($a3)
    a0 = *(uint8_t*)((a3) + 5);                                 // 0x006b6074: lbu $a0, 5($a3)
    a1 = a1 << 0x18;                                            // 0x006b6078: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x006b607c: lbu $v0, 4($a3)
    a3 = a3 + 8;                                                // 0x006b6080: addiu $a3, $a3, 8
    v1 = v1 << 0x10;                                            // 0x006b6084: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006b6088: sll $a0, $a0, 8
    v0 = v0 + a1;                                               // 0x006b608c: addu $v0, $v0, $a1
    v1 = v1 + a0;                                               // 0x006b6090: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x006b6094: addu $v0, $v0, $v1
    *(uint32_t*)((t0) + 4) = v0;                                // 0x006b6098: sw $v0, 4($t0)
    if (a2 != 0) goto label_0x6b6038;                           // 0x006b609c: bnez $a2, 0x6b6038
    t0 = t0 + 8;                                                // 0x006b60a0: addiu $t0, $t0, 8
label_0x6b60a4:
    if (s2 == 0) goto label_0x6b60dc;                           // 0x006b60a4: beqz $s2, 0x6b60dc
    a3 = 0;                                                     // 0x006b60a8: move $a3, $zero
    /* nop */                                                   // 0x006b60ac: nop 
label_0x6b60b0:
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006b60b0: lw $a0, 4($s3)
    v0 = a3 << 2;                                               // 0x006b60b4: sll $v0, $a3, 2
    a2 = v0 + s1;                                               // 0x006b60b8: addu $a2, $v0, $s1
    a3 = a3 + 1;                                                // 0x006b60bc: addiu $a3, $a3, 1
    v0 = v0 + a0;                                               // 0x006b60c0: addu $v0, $v0, $a0
    v1 = *(int32_t*)(a2);                                       // 0x006b60c4: lw $v1, 0($a2)
    a0 = *(int32_t*)(v0);                                       // 0x006b60c8: lw $a0, 0($v0)
    a1 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x006b60cc: sltu $a1, $a3, $s2
    v1 = v1 ^ a0;                                               // 0x006b60d0: xor $v1, $v1, $a0
    if (a1 != 0) goto label_0x6b60b0;                           // 0x006b60d4: bnez $a1, 0x6b60b0
    *(uint32_t*)(a2) = v1;                                      // 0x006b60d8: sw $v1, 0($a2)
label_0x6b60dc:
    v1 = *(int32_t*)(sp);                                       // 0x006b60dc: lw $v1, 0($sp)
    a0 = fp;                                                    // 0x006b60e0: move $a0, $fp
    a1 = s1;                                                    // 0x006b60e4: move $a1, $s1
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b60e8: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006b60ec: jalr $v0
    a2 = s1;                                                    // 0x006b60f0: move $a2, $s1
    if (s2 == 0) goto label_0x6b6124;                           // 0x006b60f4: beqz $s2, 0x6b6124
    a3 = 0;                                                     // 0x006b60f8: move $a3, $zero
    /* nop */                                                   // 0x006b60fc: nop 
label_0x6b6100:
    v0 = a3 << 2;                                               // 0x006b6100: sll $v0, $a3, 2
    a3 = a3 + 1;                                                // 0x006b6104: addiu $a3, $a3, 1
    v1 = v0 + s1;                                               // 0x006b6108: addu $v1, $v0, $s1
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006b610c: lw $a0, 4($s3)
    a1 = *(int32_t*)(v1);                                       // 0x006b6110: lw $a1, 0($v1)
    a2 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x006b6114: sltu $a2, $a3, $s2
    v0 = v0 + a0;                                               // 0x006b6118: addu $v0, $v0, $a0
    if (a2 != 0) goto label_0x6b6100;                           // 0x006b611c: bnez $a2, 0x6b6100
    *(uint32_t*)(v0) = a1;                                      // 0x006b6120: sw $a1, 0($v0)
label_0x6b6124:
    if (s0 == 0) goto label_0x6b6194;                           // 0x006b6124: beqz $s0, 0x6b6194
    t1 = 0;                                                     // 0x006b6128: move $t1, $zero
    a2 = s1;                                                    // 0x006b612c: move $a2, $s1
    a1 = s6;                                                    // 0x006b6130: move $a1, $s6
    /* nop */                                                   // 0x006b6134: nop 
label_0x6b6138:
    v1 = *(uint8_t*)(a2);                                       // 0x006b6138: lbu $v1, 0($a2)
    t1 = t1 + 8;                                                // 0x006b613c: addiu $t1, $t1, 8
    a0 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x006b6140: sltu $a0, $t1, $s0
    *(uint8_t*)(a1) = v1;                                       // 0x006b6144: sb $v1, 0($a1)
    v0 = *(int32_t*)(a2);                                       // 0x006b6148: lw $v0, 0($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b614c: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x006b6150: sb $v0, 1($a1)
    v1 = *(uint16_t*)((a2) + 2);                                // 0x006b6154: lhu $v1, 2($a2)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x006b6158: sb $v1, 2($a1)
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x006b615c: lbu $v0, 3($a2)
    *(uint8_t*)((a1) + 3) = v0;                                 // 0x006b6160: sb $v0, 3($a1)
    v1 = *(uint8_t*)((a2) + 4);                                 // 0x006b6164: lbu $v1, 4($a2)
    *(uint8_t*)((a1) + 4) = v1;                                 // 0x006b6168: sb $v1, 4($a1)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006b616c: lw $v0, 4($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b6170: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 5) = v0;                                 // 0x006b6174: sb $v0, 5($a1)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x006b6178: lhu $v1, 6($a2)
    *(uint8_t*)((a1) + 6) = v1;                                 // 0x006b617c: sb $v1, 6($a1)
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x006b6180: lbu $v0, 7($a2)
    a2 = a2 + 8;                                                // 0x006b6184: addiu $a2, $a2, 8
    *(uint8_t*)((a1) + 7) = v0;                                 // 0x006b6188: sb $v0, 7($a1)
    if (a0 != 0) goto label_0x6b6138;                           // 0x006b618c: bnez $a0, 0x6b6138
    a1 = a1 + 8;                                                // 0x006b6190: addiu $a1, $a1, 8
label_0x6b6194:
    s4 = s4 - s0;                                               // 0x006b6194: subu $s4, $s4, $s0
    s5 = s5 + s0;                                               // 0x006b6198: addu $s5, $s5, $s0
    v0 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x006b619c: sltu $v0, $s4, $s0
    s6 = s6 + s0;                                               // 0x006b61a0: addu $s6, $s6, $s0
    if (v0 == 0) goto label_0x6b6028;                           // 0x006b61a4: beqz $v0, 0x6b6028
    s7 = s7 + s0;                                               // 0x006b61a8: addu $s7, $s7, $s0
label_0x6b61ac:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b61ac: lw $v0, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b61b0: ld $s0, 0x10($sp)
    *(uint32_t*)(v0) = s7;                                      // 0x006b61b4: sw $s7, 0($v0)
    v0 = 0;                                                     // 0x006b61b8: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b61bc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b61c0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b61c4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b61c8: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b61cc: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b61d0: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006b61d4: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006b61d8: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b61dc: ld $ra, 0x58($sp)
    return;                                                     // 0x006b61e0: jr $ra
    sp = sp + 0x60;                                             // 0x006b61e4: addiu $sp, $sp, 0x60
}