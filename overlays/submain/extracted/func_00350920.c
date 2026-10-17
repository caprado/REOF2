void func_00350920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00350920: addiu $sp, $sp, -0x40
    v1 = a0 & 0xff;                                             // 0x00350924: andi $v1, $a0, 0xff
    v0 = 0x964;                                                 // 0x00350928: addiu $v0, $zero, 0x964
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0035092c: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00350930: sq $s2, 0x20($sp)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00350934: mult $v0, $v1, $v0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00350938: sq $s1, 0x10($sp)
    a0 = 0x31 << 16;                                            // 0x0035093c: lui $a0, 0x31
    s2 = a1;                                                    // 0x00350940: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00350944: sq $s0, 0($sp)
    a0 = 0x00311d30;  // a0 + 0x1d30                            // 0x00350948: addiu $a0, $a0, 0x1d30
    s1 = 0;                                                     // 0x0035094c: move $s1, $zero
    a1 = 0;                                                     // 0x00350950: move $a1, $zero
    s0 = a0 + v0;                                               // 0x00350954: addu $s0, $a0, $v0
label_0x350958:
    v0 = a1 << 1;                                               // 0x00350958: sll $v0, $a1, 1
    v0 = s0 + v0;                                               // 0x0035095c: addu $v0, $s0, $v0
    a1 = a1 + 1;                                                // 0x00350960: addiu $a1, $a1, 1
    v1 = *(uint16_t*)((v0) + 0xa30);                            // 0x00350964: lhu $v1, 0xa30($v0)
    v0 = (a1 < 9) ? 1 : 0;                                      // 0x00350968: slti $v0, $a1, 9
    if (v0 != 0) goto label_0x350958;                           // 0x0035096c: bnez $v0, 0x350958
    s1 = s1 + v1;                                               // 0x00350970: addu $s1, $s1, $v1
    a0 = s2;                                                    // 0x00350974: move $a0, $s2
    a1 = 0;                                                     // 0x00350978: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0035097c: jal 0x107c70
    a2 = 9;                                                     // 0x00350980: addiu $a2, $zero, 9
    if (s1 == 0) goto label_0x350a50;                           // 0x00350984: beqz $s1, 0x350a50
    v1 = 0x64;                                                  // 0x00350988: daddiu $v1, $zero, 0x64
    a2 = 0;                                                     // 0x0035098c: move $a2, $zero
label_0x350990:
    a0 = a2 << 1;                                               // 0x00350990: sll $a0, $a2, 1
    a3 = s2 + a2;                                               // 0x00350994: addu $a3, $s2, $a2
    a0 = s0 + a0;                                               // 0x00350998: addu $a0, $s0, $a0
    a1 = *(uint16_t*)((a0) + 0xa30);                            // 0x0035099c: lhu $a1, 0xa30($a0)
    a0 = a1 << 2;                                               // 0x003509a0: sll $a0, $a1, 2
    a1 = a0 + a1;                                               // 0x003509a4: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x003509a8: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x003509ac: addu $a0, $a1, $a0
    a0 = a0 << 2;                                               // 0x003509b0: sll $a0, $a0, 2
    lo = a0 / s1; hi = a0 % s1;                                 // 0x003509b4: div $zero, $a0, $s1
    /* nop */                                                   // 0x003509b8: nop 
    /* nop */                                                   // 0x003509bc: nop 
    a0 = lo;                                                    // 0x003509c0: mflo $a0
    *(uint8_t*)(a3) = a0;                                       // 0x003509c4: sb $a0, 0($a3)
    a0 = *(uint8_t*)(a3);                                       // 0x003509c8: lbu $a0, 0($a3)
    if (a0 >= 0) goto label_0x3509dc;                           // 0x003509cc: bgez $a0, 0x3509dc
    at = (a0 < 0x65) ? 1 : 0;                                   // 0x003509d0: slti $at, $a0, 0x65
    goto label_0x3509ec;                                        // 0x003509d4: b 0x3509ec
    a0 = 0;                                                     // 0x003509d8: move $a0, $zero
label_0x3509dc:
    if (at != 0) goto label_0x3509ec;                           // 0x003509dc: bnez $at, 0x3509ec
    /* nop */                                                   // 0x003509e0: nop 
    goto label_0x3509ec;                                        // 0x003509e4: b 0x3509ec
    a0 = 0x64;                                                  // 0x003509e8: addiu $a0, $zero, 0x64
label_0x3509ec:
    *(uint8_t*)(a3) = a0;                                       // 0x003509ec: sb $a0, 0($a3)
    a2 = a2 + 1;                                                // 0x003509f0: addiu $a2, $a2, 1
    a1 = *(uint8_t*)(a3);                                       // 0x003509f4: lbu $a1, 0($a3)
    a0 = (a2 < 9) ? 1 : 0;                                      // 0x003509f8: slti $a0, $a2, 9
    v1 = v1 - a1;                                               // 0x003509fc: subu $v1, $v1, $a1
    if (a0 != 0) goto label_0x350990;                           // 0x00350a00: bnez $a0, 0x350990
    v1 = v1 & 0xff;                                             // 0x00350a04: andi $v1, $v1, 0xff
    a3 = 0;                                                     // 0x00350a08: move $a3, $zero
    a2 = 0;                                                     // 0x00350a0c: move $a2, $zero
    a0 = s2 + a2;                                               // 0x00350a10: addu $a0, $s2, $a2
label_0x350a14:
    a1 = *(uint8_t*)(a0);                                       // 0x00350a14: lbu $a1, 0($a0)
    a0 = *(uint8_t*)((a0) + 1);                                 // 0x00350a18: lbu $a0, 1($a0)
    at = (a1 < a0) ? 1 : 0;                                     // 0x00350a1c: slt $at, $a1, $a0
    if (at == 0) goto label_0x350a2c;                           // 0x00350a20: beqz $at, 0x350a2c
    a0 = a2 + 1;                                                // 0x00350a24: addiu $a0, $a2, 1
    a3 = a0 & 0xff;                                             // 0x00350a28: andi $a3, $a0, 0xff
label_0x350a2c:
    a2 = a2 + 1;                                                // 0x00350a2c: addiu $a2, $a2, 1
    a0 = (a2 < 8) ? 1 : 0;                                      // 0x00350a30: slti $a0, $a2, 8
    if (a0 != 0) goto label_0x350a14;                           // 0x00350a34: bnez $a0, 0x350a14
    a0 = s2 + a2;                                               // 0x00350a38: addu $a0, $s2, $a2
    a0 = a3 & 0xff;                                             // 0x00350a3c: andi $a0, $a3, 0xff
    a1 = s2 + a0;                                               // 0x00350a40: addu $a1, $s2, $a0
    a0 = *(uint8_t*)(a1);                                       // 0x00350a44: lbu $a0, 0($a1)
    v1 = a0 + v1;                                               // 0x00350a48: addu $v1, $a0, $v1
    *(uint8_t*)(a1) = v1;                                       // 0x00350a4c: sb $v1, 0($a1)
label_0x350a50:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00350a50: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00350a54: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00350a58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00350a5c: lq $s0, 0($sp)
    return;                                                     // 0x00350a60: jr $ra
    sp = sp + 0x40;                                             // 0x00350a64: addiu $sp, $sp, 0x40
}