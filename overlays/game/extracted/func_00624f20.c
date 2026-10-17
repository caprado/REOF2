void func_00624f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00624f20: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00624f24: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0xf90);                             // 0x00624f28: lw $a1, 0xf90($a0)
    v0 = a1 & 1;                                                // 0x00624f2c: andi $v0, $a1, 1
    if (v0 != 0) goto label_0x62504c;                           // 0x00624f30: bnez $v0, 0x62504c
    v0 = a1 & 0x10;                                             // 0x00624f34: andi $v0, $a1, 0x10
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x00624f38: lbu $v1, 0x54b($a0)
    v0 = 0x23;                                                  // 0x00624f3c: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x624fa4;                          // 0x00624f40: beq $v1, $v0, 0x624fa4
    v0 = 0x24;                                                  // 0x00624f44: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x624fa4;                          // 0x00624f48: beq $v1, $v0, 0x624fa4
    /* nop */                                                   // 0x00624f4c: nop 
    v0 = 0x22;                                                  // 0x00624f50: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x624fa4;                          // 0x00624f54: beq $v1, $v0, 0x624fa4
    v0 = 0x2f;                                                  // 0x00624f58: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x624f9c;                          // 0x00624f5c: beq $v1, $v0, 0x624f9c
    /* nop */                                                   // 0x00624f60: nop 
    v0 = 0x2e;                                                  // 0x00624f64: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x624f9c;                          // 0x00624f68: beq $v1, $v0, 0x624f9c
    v0 = 2;                                                     // 0x00624f6c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x624f94;                          // 0x00624f70: beq $v1, $v0, 0x624f94
    /* nop */                                                   // 0x00624f74: nop 
    v0 = 1;                                                     // 0x00624f78: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x624f94;                          // 0x00624f7c: beq $v1, $v0, 0x624f94
    v0 = 3;                                                     // 0x00624f80: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x624f94;                          // 0x00624f84: beq $v1, $v0, 0x624f94
    /* nop */                                                   // 0x00624f88: nop 
    goto label_0x624fa8;                                        // 0x00624f8c: b 0x624fa8
    v1 = 0;                                                     // 0x00624f90: move $v1, $zero
label_0x624f94:
    goto label_0x624fa8;                                        // 0x00624f94: b 0x624fa8
    v1 = 0;                                                     // 0x00624f98: move $v1, $zero
label_0x624f9c:
    goto label_0x624fa8;                                        // 0x00624f9c: b 0x624fa8
    v1 = 2;                                                     // 0x00624fa0: daddiu $v1, $zero, 2
label_0x624fa4:
    v1 = 1;                                                     // 0x00624fa4: daddiu $v1, $zero, 1
label_0x624fa8:
    v0 = a1 & 8;                                                // 0x00624fa8: andi $v0, $a1, 8
    if (v0 == 0) goto label_0x624ff4;                           // 0x00624fac: beqz $v0, 0x624ff4
    v0 = a1 & 4;                                                // 0x00624fb0: andi $v0, $a1, 4
    v0 = 1;                                                     // 0x00624fb4: addiu $v0, $zero, 1
    v1 = v1 & 0xff;                                             // 0x00624fb8: andi $v1, $v1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00624fbc: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00624fc0: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00624fc4: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00624fc8: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00624fcc: sll $v1, $v1, 3
    v0 = 0x0071eb32;  // v0 + -0x14ce                           // 0x00624fd0: addiu $v0, $v0, -0x14ce
    v0 = v0 + v1;                                               // 0x00624fd4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00624fd8: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00624fdc: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00624fe0: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00624fe4: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00624fe8: sb $zero, 0xb($a0)
    goto label_0x625078;                                        // 0x00624fec: b 0x625078
    v0 = 1;                                                     // 0x00624ff0: addiu $v0, $zero, 1
label_0x624ff4:
    if (v0 == 0) goto label_0x62503c;                           // 0x00624ff4: beqz $v0, 0x62503c
    /* nop */                                                   // 0x00624ff8: nop 
    v0 = 1;                                                     // 0x00624ffc: addiu $v0, $zero, 1
    v1 = v1 & 0xff;                                             // 0x00625000: andi $v1, $v1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00625004: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00625008: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x0062500c: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00625010: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00625014: sll $v1, $v1, 3
    v0 = 0x0071eb34;  // v0 + -0x14cc                           // 0x00625018: addiu $v0, $v0, -0x14cc
    v0 = v0 + v1;                                               // 0x0062501c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00625020: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00625024: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00625028: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x0062502c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00625030: sb $zero, 0xb($a0)
    goto label_0x625078;                                        // 0x00625034: b 0x625078
    v0 = 1;                                                     // 0x00625038: addiu $v0, $zero, 1
label_0x62503c:
    v1 = 0xff;                                                  // 0x0062503c: addiu $v1, $zero, 0xff
    v0 = 1;                                                     // 0x00625040: addiu $v0, $zero, 1
    goto label_0x625078;                                        // 0x00625044: b 0x625078
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x00625048: sb $v1, 0xa($a0)
label_0x62504c:
    if (v0 != 0) goto label_0x625074;                           // 0x0062504c: bnez $v0, 0x625074
    v1 = 1;                                                     // 0x00625050: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x00625054: addiu $v0, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00625058: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0062505c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00625060: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00625064: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00625068: sb $zero, 0xb($a0)
    goto label_0x625078;                                        // 0x0062506c: b 0x625078
    v0 = 1;                                                     // 0x00625070: addiu $v0, $zero, 1
label_0x625074:
    v0 = 0;                                                     // 0x00625074: move $v0, $zero
label_0x625078:
    ra = *(int64_t*)(sp);                                       // 0x00625078: ld $ra, 0($sp)
    return;                                                     // 0x0062507c: jr $ra
    sp = sp + 0x10;                                             // 0x00625080: addiu $sp, $sp, 0x10
}