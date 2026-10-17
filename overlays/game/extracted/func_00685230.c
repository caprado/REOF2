void func_00685230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00685230: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00685234: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00685238: sq $s0, 0($sp)
    func_006159e0();  // 6159e0                                 // 0x0068523c: jal 0x6159e0
    s0 = a0;                                                    // 0x00685240: move $s0, $a0
    if (v0 != 0) goto label_0x6852c0;                           // 0x00685244: bnez $v0, 0x6852c0
    /* nop */                                                   // 0x00685248: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0068524c: lbu $v1, 8($s0)
    v0 = 6;                                                     // 0x00685250: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xbfc) = v1;                             // 0x00685254: sb $v1, 0xbfc($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00685258: lbu $v1, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v1;                             // 0x0068525c: sb $v1, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00685260: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00685264: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00685268: lbu $v1, 4($s0)
    if (v1 != v0) goto label_0x685288;                          // 0x0068526c: bne $v1, $v0, 0x685288
    v0 = 9;                                                     // 0x00685270: addiu $v0, $zero, 9
    v1 = 2;                                                     // 0x00685274: addiu $v1, $zero, 2
    v0 = 7;                                                     // 0x00685278: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0068527c: sb $v1, 8($s0)
    goto label_0x6852b0;                                        // 0x00685280: b 0x6852b0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00685284: sb $v0, 9($s0)
label_0x685288:
    if (v1 != v0) goto label_0x6852a4;                          // 0x00685288: bne $v1, $v0, 0x6852a4
    /* nop */                                                   // 0x0068528c: nop 
    v1 = 1;                                                     // 0x00685290: addiu $v1, $zero, 1
    v0 = 0x19;                                                  // 0x00685294: addiu $v0, $zero, 0x19
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00685298: sb $v1, 8($s0)
    goto label_0x6852b0;                                        // 0x0068529c: b 0x6852b0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006852a0: sb $v0, 9($s0)
label_0x6852a4:
    v0 = 1;                                                     // 0x006852a4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006852a8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006852ac: sb $zero, 9($s0)
label_0x6852b0:
    func_00685af0();  // 685af0                                 // 0x006852b0: jal 0x685af0
    a0 = s0;                                                    // 0x006852b4: move $a0, $s0
    goto label_0x6852e4;                                        // 0x006852b8: b 0x6852e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006852bc: ld $ra, 0x10($sp)
label_0x6852c0:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006852c0: lbu $v1, 4($s0)
    v0 = 0x72 << 16;                                            // 0x006852c4: lui $v0, 0x72
    v0 = 0x00726e00;  // v0 + 0x6e00                            // 0x006852c8: addiu $v0, $v0, 0x6e00
    v1 = v1 << 2;                                               // 0x006852cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006852d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006852d4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006852d8: jalr $v0
    a0 = s0;                                                    // 0x006852dc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006852e0: ld $ra, 0x10($sp)
label_0x6852e4:
    s0 = *(vec128_t*)(sp);                                      // 0x006852e4: lq $s0, 0($sp)
    return;                                                     // 0x006852e8: jr $ra
    sp = sp + 0x20;                                             // 0x006852ec: addiu $sp, $sp, 0x20
}