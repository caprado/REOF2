void func_00691910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00691910: addiu $sp, $sp, -0x60
    a2 = 0x49 << 16;                                            // 0x00691914: lui $a2, 0x49
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00691918: sd $ra, 0x50($sp)
    at = 0x31 << 16;                                            // 0x0069191c: lui $at, 0x31
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00691920: sq $s4, 0x40($sp)
    a2 = 0x00490214;  // a2 + 0x214                             // 0x00691924: addiu $a2, $a2, 0x214
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00691928: sq $s3, 0x30($sp)
    a1 = a0 & 0xff;                                             // 0x0069192c: andi $a1, $a0, 0xff
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00691930: sq $s2, 0x20($sp)
    v1 = 1;                                                     // 0x00691934: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00691938: sq $s1, 0x10($sp)
    v1 = v1 << a1;                                              // 0x0069193c: sllv $v1, $v1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00691940: sq $s0, 0($sp)
    t0 = g_003137bc;  // Global at 0x003137bc                   // 0x00691944: lhu $t0, 0x37bc($at)
    a3 = t0 << 1;                                               // 0x00691948: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x0069194c: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x00691950: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x00691954: addu $a2, $a2, $a3
    a2 = *(uint16_t*)(a2);                                      // 0x00691958: lhu $a2, 0($a2)
    v1 = a2 & v1;                                               // 0x0069195c: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x691afc;                           // 0x00691960: beqz $v1, 0x691afc
    v1 = a1 << 1;                                               // 0x00691964: sll $v1, $a1, 1
    v0 = 0x47 << 16;                                            // 0x00691968: lui $v0, 0x47
    v1 = v1 + a1;                                               // 0x0069196c: addu $v1, $v1, $a1
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00691970: addiu $v0, $v0, 0x47e0
    v1 = v1 << 5;                                               // 0x00691974: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00691978: addu $v0, $v0, $v1
    func_00550920();  // 550920                                 // 0x0069197c: jal 0x550920
    s4 = v0 + 0x4f40;                                           // 0x00691980: addiu $s4, $v0, 0x4f40
    if (v0 == 0) goto label_0x691afc;                           // 0x00691984: beqz $v0, 0x691afc
    /* nop */                                                   // 0x00691988: nop 
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x0069198c: lbu $a0, 0x30($v0)
    v1 = 2;                                                     // 0x00691990: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6919d0;                          // 0x00691994: beq $a0, $v1, 0x6919d0
    /* nop */                                                   // 0x00691998: nop 
    if (a0 == 0) goto label_0x6919ac;                           // 0x0069199c: beqz $a0, 0x6919ac
    /* nop */                                                   // 0x006919a0: nop 
    goto label_0x6919f4;                                        // 0x006919a4: b 0x6919f4
    a0 = s1 & 0xff;                                             // 0x006919a8: andi $a0, $s1, 0xff
label_0x6919ac:
    a0 = *(int32_t*)((v0) + 0x54);                              // 0x006919ac: lw $a0, 0x54($v0)
    v1 = 0x25 << 16;                                            // 0x006919b0: lui $v1, 0x25
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x006919b4: addiu $v1, $v1, -0x6828
    s1 = *(uint8_t*)((v0) + 0x60);                              // 0x006919b8: lbu $s1, 0x60($v0)
    s0 = *(uint8_t*)((v0) + 0x71);                              // 0x006919bc: lbu $s0, 0x71($v0)
    v1 = v1 + a0;                                               // 0x006919c0: addu $v1, $v1, $a0
    s2 = *(uint8_t*)(v1);                                       // 0x006919c4: lbu $s2, 0($v1)
    goto label_0x6919f0;                                        // 0x006919c8: b 0x6919f0
    s3 = *(uint8_t*)((v0) + 0x4c);                              // 0x006919cc: lbu $s3, 0x4c($v0)
label_0x6919d0:
    a0 = *(int32_t*)((v0) + 0x48);                              // 0x006919d0: lw $a0, 0x48($v0)
    v1 = 0x25 << 16;                                            // 0x006919d4: lui $v1, 0x25
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x006919d8: addiu $v1, $v1, -0x6828
    s3 = *(uint8_t*)((v0) + 0x44);                              // 0x006919dc: lbu $s3, 0x44($v0)
    s1 = *(uint8_t*)((v0) + 0x58);                              // 0x006919e0: lbu $s1, 0x58($v0)
    s0 = *(uint8_t*)((v0) + 0x71);                              // 0x006919e4: lbu $s0, 0x71($v0)
    v1 = v1 + a0;                                               // 0x006919e8: addu $v1, $v1, $a0
    s2 = *(uint8_t*)(v1);                                       // 0x006919ec: lbu $s2, 0($v1)
label_0x6919f0:
    a0 = s1 & 0xff;                                             // 0x006919f0: andi $a0, $s1, 0xff
label_0x6919f4:
    v1 = 3;                                                     // 0x006919f4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x691a54;                          // 0x006919f8: beq $a0, $v1, 0x691a54
    v1 = 2;                                                     // 0x006919fc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x691a48;                          // 0x00691a00: beq $a0, $v1, 0x691a48
    /* nop */                                                   // 0x00691a04: nop 
    v1 = 1;                                                     // 0x00691a08: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x691a3c;                          // 0x00691a0c: beq $a0, $v1, 0x691a3c
    /* nop */                                                   // 0x00691a10: nop 
    if (a0 == 0) goto label_0x691a24;                           // 0x00691a14: beqz $a0, 0x691a24
    v1 = s0 & 0xff;                                             // 0x00691a18: andi $v1, $s0, 0xff
    goto label_0x691a60;                                        // 0x00691a1c: b 0x691a60
    /* nop */                                                   // 0x00691a20: nop 
label_0x691a24:
    v0 = s2 & 0xff;                                             // 0x00691a24: andi $v0, $s2, 0xff
    v1 = v1 << 1;                                               // 0x00691a28: sll $v1, $v1, 1
    v1 = v1 + 0x12;                                             // 0x00691a2c: addiu $v1, $v1, 0x12
    v0 = v0 + v1;                                               // 0x00691a30: addu $v0, $v0, $v1
    goto label_0x691a68;                                        // 0x00691a34: b 0x691a68
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x00691a38: sb $v0, 7($s4)
label_0x691a3c:
    v0 = 0x1a;                                                  // 0x00691a3c: addiu $v0, $zero, 0x1a
    goto label_0x691a68;                                        // 0x00691a40: b 0x691a68
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x00691a44: sb $v0, 7($s4)
label_0x691a48:
    v0 = 0x11;                                                  // 0x00691a48: addiu $v0, $zero, 0x11
    goto label_0x691a68;                                        // 0x00691a4c: b 0x691a68
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x00691a50: sb $v0, 7($s4)
label_0x691a54:
    v0 = 0x1b;                                                  // 0x00691a54: addiu $v0, $zero, 0x1b
    goto label_0x691a68;                                        // 0x00691a58: b 0x691a68
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x00691a5c: sb $v0, 7($s4)
label_0x691a60:
    goto label_0x691b00;                                        // 0x00691a60: b 0x691b00
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00691a64: ld $ra, 0x50($sp)
label_0x691a68:
    a0 = s3;                                                    // 0x00691a68: move $a0, $s3
    func_005a8e50();  // 5a8e50                                 // 0x00691a6c: jal 0x5a8e50
    a1 = s4 + 0x20;                                             // 0x00691a70: addiu $a1, $s4, 0x20
    *(uint8_t*)((s4) + 6) = s3;                                 // 0x00691a74: sb $s3, 6($s4)
    v0 = 2;                                                     // 0x00691a78: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 3) = v0;                                 // 0x00691a7c: sb $v0, 3($s4)
    v1 = 0x73 << 16;                                            // 0x00691a80: lui $v1, 0x73
    *(uint8_t*)((s4) + 4) = 0;                                  // 0x00691a84: sb $zero, 4($s4)
    v0 = 0x73 << 16;                                            // 0x00691a88: lui $v0, 0x73
    a1 = *(uint8_t*)((s4) + 7);                                 // 0x00691a8c: lbu $a1, 7($s4)
    v1 = 0x0072ef20;  // v1 + -0x10e0                           // 0x00691a90: addiu $v1, $v1, -0x10e0
    v0 = 0x0072ee60;  // v0 + -0x11a0                           // 0x00691a94: addiu $v0, $v0, -0x11a0
    a0 = s4;                                                    // 0x00691a98: move $a0, $s4
    a1 = a1 << 2;                                               // 0x00691a9c: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00691aa0: addu $v1, $v1, $a1
    a1 = *(int32_t*)(v1);                                       // 0x00691aa4: lw $a1, 0($v1)
    *(uint8_t*)((s4) + 8) = 0;                                  // 0x00691aa8: sb $zero, 8($s4)
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x00691aac: lbu $v1, 8($s4)
    v1 = a1 + v1;                                               // 0x00691ab0: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00691ab4: lbu $v1, 0($v1)
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x00691ab8: sb $v1, 0xa($s4)
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x00691abc: lbu $v1, 8($s4)
    v1 = v1 + 1;                                                // 0x00691ac0: addiu $v1, $v1, 1
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x00691ac4: sb $v1, 8($s4)
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x00691ac8: lbu $v1, 8($s4)
    v1 = a1 + v1;                                               // 0x00691acc: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00691ad0: lbu $v1, 0($v1)
    v1 = v1 << 1;                                               // 0x00691ad4: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00691ad8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00691adc: lbu $v0, 0($v0)
    *(uint8_t*)((s4) + 1) = v0;                                 // 0x00691ae0: sb $v0, 1($s4)
    v0 = *(uint8_t*)((s4) + 8);                                 // 0x00691ae4: lbu $v0, 8($s4)
    v0 = a1 + v0;                                               // 0x00691ae8: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x00691aec: lbu $v0, 0($v0)
    v0 = v0 << 2;                                               // 0x00691af0: sll $v0, $v0, 2
    func_00690b30();  // 690b30                                 // 0x00691af4: jal 0x690b30
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x00691af8: sb $v0, 9($s4)
label_0x691afc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00691afc: ld $ra, 0x50($sp)
label_0x691b00:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00691b00: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00691b04: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00691b08: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00691b0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00691b10: lq $s0, 0($sp)
    return;                                                     // 0x00691b14: jr $ra
    sp = sp + 0x60;                                             // 0x00691b18: addiu $sp, $sp, 0x60
}