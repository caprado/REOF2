void func_005c4f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005c4f30: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005c4f34: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005c4f38: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c4f3c: sq $s5, 0x50($sp)
    s6 = 0;                                                     // 0x005c4f40: move $s6, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c4f44: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c4f48: sq $s3, 0x30($sp)
    s4 = -1;                                                    // 0x005c4f4c: addiu $s4, $zero, -1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c4f50: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4f54: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c4f58: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005c4f5c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005c4f60: move $s1, $a1
    s5 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005c4f64: lbu $s5, 0xbb0($a0)
    s0 = a2;                                                    // 0x005c4f68: move $s0, $a2
    a0 = 0x36 << 16;                                            // 0x005c4f6c: lui $a0, 0x36
    v1 = s5;                                                    // 0x005c4f70: move $v1, $s5
    goto label_0x5c4fc8;                                        // 0x005c4f74: b 0x5c4fc8
    a0 = 0x003617e0;  // a0 + 0x17e0                            // 0x005c4f78: addiu $a0, $a0, 0x17e0
label_0x5c4f7c:
    v0 = *(uint8_t*)((v0) + 0xf0);                              // 0x005c4f7c: lbu $v0, 0xf0($v0)
    if (v0 != v1) goto label_0x5c4fc4;                          // 0x005c4f80: bne $v0, $v1, 0x5c4fc4
    /* nop */                                                   // 0x005c4f84: nop 
    *(uint8_t*)((s1) + 2) = 0;                                  // 0x005c4f88: sb $zero, 2($s1)
    v0 = s6 << 4;                                               // 0x005c4f8c: sll $v0, $s6, 4
    v0 = v0 + s6;                                               // 0x005c4f90: addu $v0, $v0, $s6
    s3 = *(uint8_t*)((s2) + 3);                                 // 0x005c4f94: lbu $s3, 3($s2)
    v1 = v0 << 8;                                               // 0x005c4f98: sll $v1, $v0, 8
    a0 = s2;                                                    // 0x005c4f9c: move $a0, $s2
    v0 = 0x48 << 16;                                            // 0x005c4fa0: lui $v0, 0x48
    a2 = 0x1100;                                                // 0x005c4fa4: addiu $a2, $zero, 0x1100
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005c4fa8: addiu $v0, $v0, -0x42d0
    func_00107ab8();  // 107ab8                                 // 0x005c4fac: jal 0x107ab8
    a1 = v0 + v1;                                               // 0x005c4fb0: addu $a1, $v0, $v1
    s4 = (int64_t)s6 << 0x38;                                   // 0x005c4fb4: dsll32 $s4, $s6, 0x18
    *(uint8_t*)((s2) + 3) = s3;                                 // 0x005c4fb8: sb $s3, 3($s2)
    goto label_0x5c4fdc;                                        // 0x005c4fbc: b 0x5c4fdc
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005c4fc0: dsra32 $s4, $s4, 0x18
label_0x5c4fc4:
    s6 = s6 + 1;                                                // 0x005c4fc4: addiu $s6, $s6, 1
label_0x5c4fc8:
    v0 = (s6 < 8) ? 1 : 0;                                      // 0x005c4fc8: slti $v0, $s6, 8
    if (v0 != 0) goto label_0x5c4f7c;                           // 0x005c4fcc: bnez $v0, 0x5c4f7c
    v0 = a0 + s6;                                               // 0x005c4fd0: addu $v0, $a0, $s6
    v0 = 1;                                                     // 0x005c4fd4: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 2) = v0;                                 // 0x005c4fd8: sb $v0, 2($s1)
label_0x5c4fdc:
    v1 = 1;                                                     // 0x005c4fdc: addiu $v1, $zero, 1
    v0 = 6;                                                     // 0x005c4fe0: addiu $v0, $zero, 6
    *(uint8_t*)(s2) = v1;                                       // 0x005c4fe4: sb $v1, 0($s2)
    at = 0x31 << 16;                                            // 0x005c4fe8: lui $at, 0x31
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x005c4fec: sb $zero, 1($s2)
    a0 = s2 + 0xb54;                                            // 0x005c4ff0: addiu $a0, $s2, 0xb54
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005c4ff4: sb $v0, 8($s2)
    a1 = 0;                                                     // 0x005c4ff8: move $a1, $zero
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x005c4ffc: sb $zero, 0xb($s2)
    a2 = 0x50;                                                  // 0x005c5000: addiu $a2, $zero, 0x50
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x005c5004: sb $zero, 0xa($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005c5008: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xb50) = 0;                              // 0x005c500c: sb $zero, 0xb50($s2)
    *(uint16_t*)((s2) + 0xbc8) = 0;                             // 0x005c5010: sh $zero, 0xbc8($s2)
    *(uint8_t*)((s2) + 0xbb0) = s5;                             // 0x005c5014: sb $s5, 0xbb0($s2)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x005c5018: lhu $v0, 0x37bc($at)
    func_00107c70();  // 107c70                                 // 0x005c501c: jal 0x107c70
    *(uint16_t*)((s2) + 0x1e2) = v0;                            // 0x005c5020: sh $v0, 0x1e2($s2)
    *(uint8_t*)(s1) = 0;                                        // 0x005c5024: sb $zero, 0($s1)
    s3 = (int64_t)s4 << 0x38;                                   // 0x005c5028: dsll32 $s3, $s4, 0x18
    *(uint32_t*)((s1) + 4) = s2;                                // 0x005c502c: sw $s2, 4($s1)
    s3 = (int64_t)s3 >> 0x38;                                   // 0x005c5030: dsra32 $s3, $s3, 0x18
    *(uint8_t*)((s1) + 3) = s0;                                 // 0x005c5034: sb $s0, 3($s1)
    v1 = -1;                                                    // 0x005c5038: addiu $v1, $zero, -1
    *(uint8_t*)((s2) + 0x549) = s0;                             // 0x005c503c: sb $s0, 0x549($s2)
    if (s3 == v1) goto label_0x5c5090;                          // 0x005c5040: beq $s3, $v1, 0x5c5090
    *(uint8_t*)((s1) + 1) = s4;                                 // 0x005c5044: sb $s4, 1($s1)
    a0 = *(int8_t*)((s1) + 3);                                  // 0x005c5048: lb $a0, 3($s1)
    v1 = 1;                                                     // 0x005c504c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5c5090;                          // 0x005c5050: bne $a0, $v1, 0x5c5090
    /* nop */                                                   // 0x005c5054: nop 
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x005c5058: sb $v1, 2($s1)
    v0 = 0x48 << 16;                                            // 0x005c505c: lui $v0, 0x48
    v1 = s3 << 4;                                               // 0x005c5060: sll $v1, $s3, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005c5064: addiu $v0, $v0, -0x42d0
    v1 = v1 + s3;                                               // 0x005c5068: addu $v1, $v1, $s3
    a0 = s3;                                                    // 0x005c506c: move $a0, $s3
    v1 = v1 << 8;                                               // 0x005c5070: sll $v1, $v1, 8
    func_005bfdb0();  // 5bfdb0                                 // 0x005c5074: jal 0x5bfdb0
    a1 = v0 + v1;                                               // 0x005c5078: addu $a1, $v0, $v1
    v1 = 0x36 << 16;                                            // 0x005c507c: lui $v1, 0x36
    a0 = 0xff;                                                  // 0x005c5080: addiu $a0, $zero, 0xff
    v1 = 0x003618d0;  // v1 + 0x18d0                            // 0x005c5084: addiu $v1, $v1, 0x18d0
    v1 = v1 + s3;                                               // 0x005c5088: addu $v1, $v1, $s3
    *(uint8_t*)(v1) = a0;                                       // 0x005c508c: sb $a0, 0($v1)
label_0x5c5090:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005c5090: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005c5094: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c5098: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c509c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c50a0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c50a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c50a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c50ac: lq $s0, 0($sp)
    return;                                                     // 0x005c50b0: jr $ra
    sp = sp + 0x80;                                             // 0x005c50b4: addiu $sp, $sp, 0x80
}