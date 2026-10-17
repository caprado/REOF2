void func_00685160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00685160: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00685164: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00685168: sq $s0, 0($sp)
    func_006159e0();  // 6159e0                                 // 0x0068516c: jal 0x6159e0
    s0 = a0;                                                    // 0x00685170: move $s0, $a0
    if (v0 != 0) goto label_0x6851f0;                           // 0x00685174: bnez $v0, 0x6851f0
    /* nop */                                                   // 0x00685178: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0068517c: lbu $v1, 8($s0)
    v0 = 6;                                                     // 0x00685180: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xbfc) = v1;                             // 0x00685184: sb $v1, 0xbfc($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00685188: lbu $v1, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v1;                             // 0x0068518c: sb $v1, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00685190: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00685194: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00685198: lbu $v1, 4($s0)
    if (v1 != v0) goto label_0x6851b8;                          // 0x0068519c: bne $v1, $v0, 0x6851b8
    v0 = 9;                                                     // 0x006851a0: addiu $v0, $zero, 9
    v1 = 1;                                                     // 0x006851a4: addiu $v1, $zero, 1
    v0 = 0x18;                                                  // 0x006851a8: addiu $v0, $zero, 0x18
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006851ac: sb $v1, 8($s0)
    goto label_0x6851e0;                                        // 0x006851b0: b 0x6851e0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006851b4: sb $v0, 9($s0)
label_0x6851b8:
    if (v1 != v0) goto label_0x6851d4;                          // 0x006851b8: bne $v1, $v0, 0x6851d4
    /* nop */                                                   // 0x006851bc: nop 
    v1 = 1;                                                     // 0x006851c0: addiu $v1, $zero, 1
    v0 = 0x19;                                                  // 0x006851c4: addiu $v0, $zero, 0x19
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006851c8: sb $v1, 8($s0)
    goto label_0x6851e0;                                        // 0x006851cc: b 0x6851e0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006851d0: sb $v0, 9($s0)
label_0x6851d4:
    v0 = 1;                                                     // 0x006851d4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006851d8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006851dc: sb $zero, 9($s0)
label_0x6851e0:
    func_00685af0();  // 685af0                                 // 0x006851e0: jal 0x685af0
    a0 = s0;                                                    // 0x006851e4: move $a0, $s0
    goto label_0x685214;                                        // 0x006851e8: b 0x685214
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006851ec: ld $ra, 0x10($sp)
label_0x6851f0:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006851f0: lbu $v1, 4($s0)
    v0 = 0x72 << 16;                                            // 0x006851f4: lui $v0, 0x72
    v0 = 0x00726dd0;  // v0 + 0x6dd0                            // 0x006851f8: addiu $v0, $v0, 0x6dd0
    v1 = v1 << 2;                                               // 0x006851fc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00685200: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00685204: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00685208: jalr $v0
    a0 = s0;                                                    // 0x0068520c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00685210: ld $ra, 0x10($sp)
label_0x685214:
    s0 = *(vec128_t*)(sp);                                      // 0x00685214: lq $s0, 0($sp)
    return;                                                     // 0x00685218: jr $ra
    sp = sp + 0x20;                                             // 0x0068521c: addiu $sp, $sp, 0x20
}