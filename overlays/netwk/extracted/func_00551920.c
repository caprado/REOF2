void func_00551920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00551920: addiu $sp, $sp, -0xa0
    v1 = 2;                                                     // 0x00551924: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00551928: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055192c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x00551930: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x551b1c;                          // 0x00551934: beq $a1, $v1, 0x551b1c
    s0 = a0;                                                    // 0x00551938: move $s0, $a0
    a2 = 1;                                                     // 0x0055193c: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x5519c4;                          // 0x00551940: beq $a1, $a2, 0x5519c4
    /* nop */                                                   // 0x00551944: nop 
    if (a1 == 0) goto label_0x551958;                           // 0x00551948: beqz $a1, 0x551958
    /* nop */                                                   // 0x0055194c: nop 
    goto label_0x551b28;                                        // 0x00551950: b 0x551b28
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551954: ld $ra, 0x10($sp)
label_0x551958:
    a1 = a1 + 1;                                                // 0x00551958: addiu $a1, $a1, 1
    v1 = 0x5e << 16;                                            // 0x0055195c: lui $v1, 0x5e
    *(uint8_t*)((s0) + 4) = a1;                                 // 0x00551960: sb $a1, 4($s0)
    v1 = 0x005de0b0;  // v1 + -0x1f50                           // 0x00551964: addiu $v1, $v1, -0x1f50
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x00551968: sb $a2, 1($s0)
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0055196c: lb $a1, 3($s0)
    a1 = a1 << 1;                                               // 0x00551970: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x00551974: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x00551978: lhu $v1, 0($v1)
    if (v1 != 0) goto label_0x551994;                           // 0x0055197c: bnez $v1, 0x551994
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x00551980: sh $v1, 0x22($s0)
    func_00549300();  // 549300                                 // 0x00551984: jal 0x549300
    /* nop */                                                   // 0x00551988: nop 
    goto label_0x551b24;                                        // 0x0055198c: b 0x551b24
    /* nop */                                                   // 0x00551990: nop 
label_0x551994:
    a0 = *(uint16_t*)((s0) + 0x22);                             // 0x00551994: lhu $a0, 0x22($s0)
    v1 = a0 & 0x8000;                                           // 0x00551998: andi $v1, $a0, 0x8000
    if (v1 != 0) goto label_0x5519b8;                           // 0x0055199c: bnez $v1, 0x5519b8
    v1 = a0 & 0x4000;                                           // 0x005519a0: andi $v1, $a0, 0x4000
    if (v1 != 0) goto label_0x5519b8;                           // 0x005519a4: bnez $v1, 0x5519b8
    /* nop */                                                   // 0x005519a8: nop 
    v1 = a0 & 0x2000;                                           // 0x005519ac: andi $v1, $a0, 0x2000
    if (v1 == 0) goto label_0x5519c0;                           // 0x005519b0: beqz $v1, 0x5519c0
    v1 = -0x1a;                                                 // 0x005519b4: addiu $v1, $zero, -0x1a
label_0x5519b8:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005519b8: sb $zero, 1($s0)
    v1 = -0x1a;                                                 // 0x005519bc: addiu $v1, $zero, -0x1a
label_0x5519c0:
    *(uint32_t*)((s0) + 0x34) = v1;                             // 0x005519c0: sw $v1, 0x34($s0)
label_0x5519c4:
    a0 = *(uint16_t*)((s0) + 0x22);                             // 0x005519c4: lhu $a0, 0x22($s0)
    v1 = a0 & 0x8000;                                           // 0x005519c8: andi $v1, $a0, 0x8000
    if (v1 == 0) goto label_0x551ad4;                           // 0x005519cc: beqz $v1, 0x551ad4
    v1 = a0 & 0x4000;                                           // 0x005519d0: andi $v1, $a0, 0x4000
    func_005460a0();  // 5460a0                                 // 0x005519d4: jal 0x5460a0
    a0 = 0x1e;                                                  // 0x005519d8: addiu $a0, $zero, 0x1e
    func_00546080();  // 546080                                 // 0x005519dc: jal 0x546080
    a0 = 0;                                                     // 0x005519e0: move $a0, $zero
    a3 = 0x87 << 16;                                            // 0x005519e4: lui $a3, 0x87
    a0 = 0x30;                                                  // 0x005519e8: addiu $a0, $zero, 0x30
    a1 = 0x10;                                                  // 0x005519ec: addiu $a1, $zero, 0x10
    a2 = 2;                                                     // 0x005519f0: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005519f4: jal 0x545fa0
    a3 = 0x0086bd5c;  // a3 + -0x42a4                           // 0x005519f8: addiu $a3, $a3, -0x42a4
    func_005460a0();  // 5460a0                                 // 0x005519fc: jal 0x5460a0
    a0 = 0x14;                                                  // 0x00551a00: addiu $a0, $zero, 0x14
    at = 0x63 << 16;                                            // 0x00551a04: lui $at, 0x63
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x00551a08: lbu $v0, -0x2788($at)
    v0 = v0 + -1;                                               // 0x00551a0c: addiu $v0, $v0, -1
    func_00552370();  // 552370                                 // 0x00551a10: jal 0x552370
    a0 = v0 & 0xffff;                                           // 0x00551a14: andi $a0, $v0, 0xffff
    at = 0x63 << 16;                                            // 0x00551a18: lui $at, 0x63
    a3 = v0;                                                    // 0x00551a1c: move $a3, $v0
    a2 = g_0062d878;  // Global at 0x0062d878                   // 0x00551a20: lbu $a2, -0x2788($at)
    v0 = 0x63 << 16;                                            // 0x00551a24: lui $v0, 0x63
    a1 = 0x5f << 16;                                            // 0x00551a28: lui $a1, 0x5f
    v1 = 0x15c;                                                 // 0x00551a2c: addiu $v1, $zero, 0x15c
    v0 = 0x0062cae0;  // v0 + -0x3520                           // 0x00551a30: addiu $v0, $v0, -0x3520
    a0 = sp + 0x20;                                             // 0x00551a34: addiu $a0, $sp, 0x20
    a1 = 0x005f1358;  // a1 + 0x1358                            // 0x00551a38: addiu $a1, $a1, 0x1358
    a2 = a2 + -1;                                               // 0x00551a3c: addiu $a2, $a2, -1
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x00551a40: mult $v1, $a2, $v1
    v0 = v0 + v1;                                               // 0x00551a44: addu $v0, $v0, $v1
    func_0010a4d8();  // 10a4d8                                 // 0x00551a48: jal 0x10a4d8
    a2 = v0 + 0x18;                                             // 0x00551a4c: addiu $a2, $v0, 0x18
    a0 = 0x30;                                                  // 0x00551a50: addiu $a0, $zero, 0x30
    a2 = 0;                                                     // 0x00551a54: move $a2, $zero
    a1 = a0;                                                    // 0x00551a58: move $a1, $a0
    func_00545fa0();  // 545fa0                                 // 0x00551a5c: jal 0x545fa0
    a3 = sp + 0x20;                                             // 0x00551a60: addiu $a3, $sp, 0x20
    at = 0x63 << 16;                                            // 0x00551a64: lui $at, 0x63
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x00551a68: lbu $v0, -0x2788($at)
    v0 = v0 + -1;                                               // 0x00551a6c: addiu $v0, $v0, -1
    func_005522f0();  // 5522f0                                 // 0x00551a70: jal 0x5522f0
    a0 = v0 & 0xffff;                                           // 0x00551a74: andi $a0, $v0, 0xffff
    v1 = v0 & 0xff;                                             // 0x00551a78: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x551b24;                           // 0x00551a7c: beqz $v1, 0x551b24
    at = 0x5e << 16;                                            // 0x00551a80: lui $at, 0x5e
    a1 = 0x5f << 16;                                            // 0x00551a84: lui $a1, 0x5f
    v1 = g_005dcee0;  // Global at 0x005dcee0                   // 0x00551a88: lw $v1, -0x3120($at)
    a0 = sp + 0x20;                                             // 0x00551a8c: addiu $a0, $sp, 0x20
    at = 0x63 << 16;                                            // 0x00551a90: lui $at, 0x63
    a2 = *(int32_t*)(v1);                                       // 0x00551a94: lw $a2, 0($v1)
    a3 = g_0062e6d5;  // Global at 0x0062e6d5                   // 0x00551a98: lbu $a3, -0x192b($at)
    at = 0x5e << 16;                                            // 0x00551a9c: lui $at, 0x5e
    v0 = g_005dcda0;  // Global at 0x005dcda0                   // 0x00551aa0: lw $v0, -0x3260($at)
    t0 = *(int32_t*)(v0);                                       // 0x00551aa4: lw $t0, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x00551aa8: jal 0x10a4d8
    a1 = 0x005f1360;  // a1 + 0x1360                            // 0x00551aac: addiu $a1, $a1, 0x1360
    func_005460a0();  // 5460a0                                 // 0x00551ab0: jal 0x5460a0
    a0 = 0x10;                                                  // 0x00551ab4: addiu $a0, $zero, 0x10
    a0 = 0x1d0;                                                 // 0x00551ab8: addiu $a0, $zero, 0x1d0
    a1 = 0x30;                                                  // 0x00551abc: addiu $a1, $zero, 0x30
    a2 = 0;                                                     // 0x00551ac0: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x00551ac4: jal 0x545fa0
    a3 = sp + 0x20;                                             // 0x00551ac8: addiu $a3, $sp, 0x20
    goto label_0x551b24;                                        // 0x00551acc: b 0x551b24
    /* nop */                                                   // 0x00551ad0: nop 
label_0x551ad4:
    if (v1 == 0) goto label_0x551b24;                           // 0x00551ad4: beqz $v1, 0x551b24
    a0 = 0x1c;                                                  // 0x00551ad8: addiu $a0, $zero, 0x1c
    func_005460a0();  // 5460a0                                 // 0x00551adc: jal 0x5460a0
    /* nop */                                                   // 0x00551ae0: nop 
    func_00546080();  // 546080                                 // 0x00551ae4: jal 0x546080
    a0 = 0;                                                     // 0x00551ae8: move $a0, $zero
    v1 = *(uint8_t*)((s0) + 0x22);                              // 0x00551aec: lbu $v1, 0x22($s0)
    v0 = 0x5e << 16;                                            // 0x00551af0: lui $v0, 0x5e
    v0 = 0x005dcfe0;  // v0 + -0x3020                           // 0x00551af4: addiu $v0, $v0, -0x3020
    a0 = 0x20;                                                  // 0x00551af8: addiu $a0, $zero, 0x20
    a1 = 0x10;                                                  // 0x00551afc: addiu $a1, $zero, 0x10
    v1 = v1 << 2;                                               // 0x00551b00: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00551b04: addu $v0, $v0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x00551b08: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00551b0c: jal 0x545fa0
    a2 = 2;                                                     // 0x00551b10: addiu $a2, $zero, 2
    goto label_0x551b24;                                        // 0x00551b14: b 0x551b24
    /* nop */                                                   // 0x00551b18: nop 
label_0x551b1c:
    func_00549300();  // 549300                                 // 0x00551b1c: jal 0x549300
    /* nop */                                                   // 0x00551b20: nop 
label_0x551b24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551b24: ld $ra, 0x10($sp)
label_0x551b28:
    s0 = *(vec128_t*)(sp);                                      // 0x00551b28: lq $s0, 0($sp)
    return;                                                     // 0x00551b2c: jr $ra
    sp = sp + 0xa0;                                             // 0x00551b30: addiu $sp, $sp, 0xa0
}