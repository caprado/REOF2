void func_0063de40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0063de40: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0063de44: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0063de48: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0063de4c: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0063de50: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0063de54: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0063de58: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063de5c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063de60: sq $s1, 0x10($sp)
    func_001afb80();  // 1afb80                                 // 0x0063de64: jal 0x1afb80
    *(vec128_t*)(sp) = s0;                                      // 0x0063de68: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x63df20;                           // 0x0063de6c: beqz $v0, 0x63df20
    /* nop */                                                   // 0x0063de70: nop 
    v1 = *(int32_t*)((s6) + 0xbb8);                             // 0x0063de74: lw $v1, 0xbb8($s6)
    v0 = 0x2000 << 16;                                          // 0x0063de78: lui $v0, 0x2000
    v1 = v1 | 0x200;                                            // 0x0063de7c: ori $v1, $v1, 0x200
    *(uint32_t*)((s6) + 0xbb8) = v1;                            // 0x0063de80: sw $v1, 0xbb8($s6)
    v1 = *(int32_t*)((s6) + 0xbbc);                             // 0x0063de84: lw $v1, 0xbbc($s6)
    v0 = v1 | v0;                                               // 0x0063de88: or $v0, $v1, $v0
    *(uint32_t*)((s6) + 0xbbc) = v0;                            // 0x0063de8c: sw $v0, 0xbbc($s6)
    func_001af880();  // 1af880                                 // 0x0063de90: jal 0x1af880
    a0 = *(uint8_t*)((s6) + 3);                                 // 0x0063de94: lbu $a0, 3($s6)
    s1 = *(int32_t*)((s6) + 0xbb8);                             // 0x0063de98: lw $s1, 0xbb8($s6)
    v1 = 1;                                                     // 0x0063de9c: addiu $v1, $zero, 1
    s5 = *(uint8_t*)((s6) + 8);                                 // 0x0063dea0: lbu $s5, 8($s6)
    v0 = 0x30;                                                  // 0x0063dea4: addiu $v0, $zero, 0x30
    s4 = *(uint8_t*)((s6) + 9);                                 // 0x0063dea8: lbu $s4, 9($s6)
    a0 = s6;                                                    // 0x0063deac: move $a0, $s6
    s3 = *(uint8_t*)((s6) + 0xa);                               // 0x0063deb0: lbu $s3, 0xa($s6)
    s2 = *(uint8_t*)((s6) + 0xb);                               // 0x0063deb4: lbu $s2, 0xb($s6)
    s0 = *(uint16_t*)((s6) + 0x1e2);                            // 0x0063deb8: lhu $s0, 0x1e2($s6)
    *(uint16_t*)((s6) + 0x1e2) = 0;                             // 0x0063debc: sh $zero, 0x1e2($s6)
    *(uint8_t*)((s6) + 8) = v1;                                 // 0x0063dec0: sb $v1, 8($s6)
    *(uint8_t*)((s6) + 9) = v0;                                 // 0x0063dec4: sb $v0, 9($s6)
    *(uint8_t*)((s6) + 0xa) = 0;                                // 0x0063dec8: sb $zero, 0xa($s6)
    func_0063b140();  // 63b140                                 // 0x0063decc: jal 0x63b140
    *(uint8_t*)((s6) + 0xb) = 0;                                // 0x0063ded0: sb $zero, 0xb($s6)
    a0 = s6;                                                    // 0x0063ded4: move $a0, $s6
    func_0065db60();  // 65db60                                 // 0x0063ded8: jal 0x65db60
    a1 = 1;                                                     // 0x0063dedc: addiu $a1, $zero, 1
    a0 = s6;                                                    // 0x0063dee0: move $a0, $s6
    a1 = 0;                                                     // 0x0063dee4: move $a1, $zero
    func_005ca1f0();  // 5ca1f0                                 // 0x0063dee8: jal 0x5ca1f0
    *(uint16_t*)((s6) + 0xd96) = 0;                             // 0x0063deec: sh $zero, 0xd96($s6)
    v1 = *(uint16_t*)((s6) + 0xd96);                            // 0x0063def0: lhu $v1, 0xd96($s6)
    if (v1 == 0) goto label_0x63df08;                           // 0x0063def4: beqz $v1, 0x63df08
    a0 = s6;                                                    // 0x0063def8: move $a0, $s6
    func_0065db60();  // 65db60                                 // 0x0063defc: jal 0x65db60
    a1 = 7;                                                     // 0x0063df00: addiu $a1, $zero, 7
    *(uint16_t*)((s6) + 0xd96) = 0;                             // 0x0063df04: sh $zero, 0xd96($s6)
label_0x63df08:
    *(uint32_t*)((s6) + 0xbb8) = s1;                            // 0x0063df08: sw $s1, 0xbb8($s6)
    *(uint8_t*)((s6) + 8) = s5;                                 // 0x0063df0c: sb $s5, 8($s6)
    *(uint8_t*)((s6) + 9) = s4;                                 // 0x0063df10: sb $s4, 9($s6)
    *(uint8_t*)((s6) + 0xa) = s3;                               // 0x0063df14: sb $s3, 0xa($s6)
    *(uint8_t*)((s6) + 0xb) = s2;                               // 0x0063df18: sb $s2, 0xb($s6)
    *(uint16_t*)((s6) + 0x1e2) = s0;                            // 0x0063df1c: sh $s0, 0x1e2($s6)
label_0x63df20:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0063df20: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0063df24: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0063df28: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0063df2c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0063df30: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063df34: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063df38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063df3c: lq $s0, 0($sp)
    return;                                                     // 0x0063df40: jr $ra
    sp = sp + 0x80;                                             // 0x0063df44: addiu $sp, $sp, 0x80
}