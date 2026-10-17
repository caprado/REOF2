void func_00550ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550ad0: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x00550ad4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550ad8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00550adc: sq $s0, 0($sp)
    v0 = g_00311d34;  // Global at 0x00311d34                   // 0x00550ae0: lw $v0, 0x1d34($at)
    at = 0xc << 16;                                             // 0x00550ae4: lui $at, 0xc
    at = 0x000c3501;  // at | 0x3501                            // 0x00550ae8: ori $at, $at, 0x3501
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x00550aec: sltu $at, $v0, $at
    if (at == 0) goto label_0x550b00;                           // 0x00550af0: beqz $at, 0x550b00
    s0 = a0;                                                    // 0x00550af4: move $s0, $a0
    goto label_0x550bf4;                                        // 0x00550af8: b 0x550bf4
    v0 = 0;                                                     // 0x00550afc: move $v0, $zero
label_0x550b00:
    v1 = *(int8_t*)((s0) + 0x225);                              // 0x00550b00: lb $v1, 0x225($s0)
    v0 = 2;                                                     // 0x00550b04: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x550bf4;                          // 0x00550b08: beq $v1, $v0, 0x550bf4
    v0 = 0;                                                     // 0x00550b0c: move $v0, $zero
    v0 = 1;                                                     // 0x00550b10: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x550b44;                          // 0x00550b14: beq $v1, $v0, 0x550b44
    /* nop */                                                   // 0x00550b18: nop 
    if (v1 == 0) goto label_0x550b2c;                           // 0x00550b1c: beqz $v1, 0x550b2c
    v0 = v1 + 1;                                                // 0x00550b20: addiu $v0, $v1, 1
    goto label_0x550bf0;                                        // 0x00550b24: b 0x550bf0
    /* nop */                                                   // 0x00550b28: nop 
label_0x550b2c:
    a0 = 0x57 << 16;                                            // 0x00550b2c: lui $a0, 0x57
    a0 = 0x0056ca80;  // a0 + -0x3580                           // 0x00550b30: addiu $a0, $a0, -0x3580
    *(uint8_t*)((s0) + 0x225) = v0;                             // 0x00550b34: sb $v0, 0x225($s0)
    a1 = 0;                                                     // 0x00550b38: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00550b3c: jal 0x107c70
    a2 = 5;                                                     // 0x00550b40: addiu $a2, $zero, 5
label_0x550b44:
    v0 = *(uint16_t*)((s0) + 0x52);                             // 0x00550b44: lhu $v0, 0x52($s0)
    if (v0 == 0) goto label_0x550bf0;                           // 0x00550b48: beqz $v0, 0x550bf0
    a2 = 0;                                                     // 0x00550b4c: move $a2, $zero
    a0 = 0x57 << 16;                                            // 0x00550b50: lui $a0, 0x57
    a0 = 0x0056ca80;  // a0 + -0x3580                           // 0x00550b54: addiu $a0, $a0, -0x3580
label_0x550b58:
    v0 = a2 << 1;                                               // 0x00550b58: sll $v0, $a2, 1
    a1 = a0 + v0;                                               // 0x00550b5c: addu $a1, $a0, $v0
    a2 = a2 + 1;                                                // 0x00550b60: addiu $a2, $a2, 1
    v1 = *(uint16_t*)((a1) + 2);                                // 0x00550b64: lhu $v1, 2($a1)
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x00550b68: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x550b58;                           // 0x00550b6c: bnez $v0, 0x550b58
    *(uint16_t*)(a1) = v1;                                      // 0x00550b70: sh $v1, 0($a1)
    v0 = *(uint16_t*)((s0) + 0x52);                             // 0x00550b74: lhu $v0, 0x52($s0)
    a1 = 0x57 << 16;                                            // 0x00550b78: lui $a1, 0x57
    v1 = 0x57 << 16;                                            // 0x00550b7c: lui $v1, 0x57
    at = 0x57 << 16;                                            // 0x00550b80: lui $at, 0x57
    a2 = 0;                                                     // 0x00550b84: move $a2, $zero
    a1 = 0x0056ca80;  // a1 + -0x3580                           // 0x00550b88: addiu $a1, $a1, -0x3580
    v1 = 0x00568c10;  // v1 + -0x73f0                           // 0x00550b8c: addiu $v1, $v1, -0x73f0
    goto label_0x550bbc;                                        // 0x00550b90: b 0x550bbc
    g_0056ca88 = v0;  // Global at 0x0056ca88                   // 0x00550b94: sh $v0, -0x3578($at)
label_0x550b98:
    a0 = a1 + v0;                                               // 0x00550b98: addu $a0, $a1, $v0
    v0 = v1 + v0;                                               // 0x00550b9c: addu $v0, $v1, $v0
    a0 = *(uint16_t*)(a0);                                      // 0x00550ba0: lhu $a0, 0($a0)
    v0 = *(uint16_t*)(v0);                                      // 0x00550ba4: lhu $v0, 0($v0)
    if (a0 == v0) goto label_0x550bb8;                          // 0x00550ba8: beq $a0, $v0, 0x550bb8
    v0 = 0;                                                     // 0x00550bac: move $v0, $zero
    goto label_0x550bf8;                                        // 0x00550bb0: b 0x550bf8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550bb4: ld $ra, 0x10($sp)
label_0x550bb8:
    a2 = a2 + 1;                                                // 0x00550bb8: addiu $a2, $a2, 1
label_0x550bbc:
    v0 = (a2 < 5) ? 1 : 0;                                      // 0x00550bbc: slti $v0, $a2, 5
    if (v0 != 0) goto label_0x550b98;                           // 0x00550bc0: bnez $v0, 0x550b98
    v0 = a2 << 1;                                               // 0x00550bc4: sll $v0, $a2, 1
    v0 = *(int8_t*)((s0) + 0x225);                              // 0x00550bc8: lb $v0, 0x225($s0)
    a0 = 0x1a;                                                  // 0x00550bcc: addiu $a0, $zero, 0x1a
    v0 = v0 + 1;                                                // 0x00550bd0: addiu $v0, $v0, 1
    func_001b8000();  // 1b8000                                 // 0x00550bd4: jal 0x1b8000
    *(uint8_t*)((s0) + 0x225) = v0;                             // 0x00550bd8: sb $v0, 0x225($s0)
    func_001b0300();  // 1b0300                                 // 0x00550bdc: jal 0x1b0300
    /* nop */                                                   // 0x00550be0: nop 
    *(uint8_t*)((s0) + 0x225) = 0;                              // 0x00550be4: sb $zero, 0x225($s0)
    goto label_0x550bf4;                                        // 0x00550be8: b 0x550bf4
    v0 = 1;                                                     // 0x00550bec: addiu $v0, $zero, 1
label_0x550bf0:
    v0 = 0;                                                     // 0x00550bf0: move $v0, $zero
label_0x550bf4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550bf4: ld $ra, 0x10($sp)
label_0x550bf8:
    s0 = *(vec128_t*)(sp);                                      // 0x00550bf8: lq $s0, 0($sp)
    return;                                                     // 0x00550bfc: jr $ra
    sp = sp + 0x20;                                             // 0x00550c00: addiu $sp, $sp, 0x20
}