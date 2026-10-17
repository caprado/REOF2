void func_0054a950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054a950: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054a954: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054a958: sq $s1, 0x10($sp)
    s1 = a1 & 0xffff;                                           // 0x0054a95c: andi $s1, $a1, 0xffff
    *(vec128_t*)(sp) = s0;                                      // 0x0054a960: sq $s0, 0($sp)
    v1 = s1 & 0xc;                                              // 0x0054a964: andi $v1, $s1, 0xc
    if (v1 == 0) goto label_0x54a984;                           // 0x0054a968: beqz $v1, 0x54a984
    s0 = a0;                                                    // 0x0054a96c: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0054a970: lw $v0, 0x14($s0)
    a0 = 0;                                                     // 0x0054a974: move $a0, $zero
    v0 = v0 ^ 1;                                                // 0x0054a978: xori $v0, $v0, 1
    func_001b8000();  // 1b8000                                 // 0x0054a97c: jal 0x1b8000
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0054a980: sw $v0, 0x14($s0)
label_0x54a984:
    v1 = s1 & 0x20;                                             // 0x0054a984: andi $v1, $s1, 0x20
    if (v1 == 0) goto label_0x54aab4;                           // 0x0054a988: beqz $v1, 0x54aab4
    v1 = s1 & 0x10;                                             // 0x0054a98c: andi $v1, $s1, 0x10
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0054a990: lw $v0, 0x14($s0)
    if (v0 != 0) goto label_0x54aa94;                           // 0x0054a994: bnez $v0, 0x54aa94
    v1 = 6;                                                     // 0x0054a998: addiu $v1, $zero, 6
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x0054a99c: lw $v1, 0x24($s0)
    v0 = *(int32_t*)((s0) + 0x2b0);                             // 0x0054a9a0: lw $v0, 0x2b0($s0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0054a9a4: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x54aa68;                           // 0x0054a9a8: bnez $v0, 0x54aa68
    /* nop */                                                   // 0x0054a9ac: nop 
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0054a9b0: lw $v0, 8($s0)
    at = 0x31 << 16;                                            // 0x0054a9b4: lui $at, 0x31
    v0 = v0 + 1;                                                // 0x0054a9b8: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0054a9bc: sw $v0, 8($s0)
    v0 = g_00311d34;  // Global at 0x00311d34                   // 0x0054a9c0: lw $v0, 0x1d34($at)
    at = 0x3b9a << 16;                                          // 0x0054a9c4: lui $at, 0x3b9a
    at = 0x3b9aca00;  // at | 0xca00                            // 0x0054a9c8: ori $at, $at, 0xca00
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x0054a9cc: sltu $at, $v0, $at
    if (at != 0) goto label_0x54a9e0;                           // 0x0054a9d0: bnez $at, 0x54a9e0
    /* nop */                                                   // 0x0054a9d4: nop 
    v0 = 0x3b9a << 16;                                          // 0x0054a9d8: lui $v0, 0x3b9a
    v0 = 0x3b9ac9ff;  // v0 | 0xc9ff                            // 0x0054a9dc: ori $v0, $v0, 0xc9ff
label_0x54a9e0:
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x0054a9e0: sw $v0, 0x24($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0054a9e4: lw $a0, 0x24($s0)
    v0 = 0x25;                                                  // 0x0054a9e8: addiu $v0, $zero, 0x25
    v1 = *(int32_t*)((s0) + 0x2b0);                             // 0x0054a9ec: lw $v1, 0x2b0($s0)
    v1 = a0 - v1;                                               // 0x0054a9f0: subu $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x34) = v1;                             // 0x0054a9f4: sw $v1, 0x34($s0)
    v1 = *(int32_t*)((s0) + 0x2b0);                             // 0x0054a9f8: lw $v1, 0x2b0($s0)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0054a9fc: div $zero, $v1, $v0
    /* nop */                                                   // 0x0054aa00: nop 
    /* nop */                                                   // 0x0054aa04: nop 
    v0 = lo;                                                    // 0x0054aa08: mflo $v0
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x0054aa0c: sw $v0, 0x38($s0)
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x0054aa10: lw $v1, 0x38($s0)
    at = (v1 < 7) ? 1 : 0;                                      // 0x0054aa14: slti $at, $v1, 7
    if (at == 0) goto label_0x54aa2c;                           // 0x0054aa18: beqz $at, 0x54aa2c
    /* nop */                                                   // 0x0054aa1c: nop 
    v0 = 7;                                                     // 0x0054aa20: addiu $v0, $zero, 7
    goto label_0x54aa54;                                        // 0x0054aa24: b 0x54aa54
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x0054aa28: sw $v0, 0x38($s0)
label_0x54aa2c:
    v0 = 0xa;                                                   // 0x0054aa2c: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0054aa30: div $zero, $v1, $v0
    /* nop */                                                   // 0x0054aa34: nop 
    /* nop */                                                   // 0x0054aa38: nop 
    v0 = hi;                                                    // 0x0054aa3c: mfhi $v0
    at = (v0 < 2) ? 1 : 0;                                      // 0x0054aa40: slti $at, $v0, 2
    if (at == 0) goto label_0x54aa58;                           // 0x0054aa44: beqz $at, 0x54aa58
    a0 = 1;                                                     // 0x0054aa48: addiu $a0, $zero, 1
    v0 = v1 + 2;                                                // 0x0054aa4c: addiu $v0, $v1, 2
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x0054aa50: sw $v0, 0x38($s0)
label_0x54aa54:
    a0 = 1;                                                     // 0x0054aa54: addiu $a0, $zero, 1
label_0x54aa58:
    func_001b8000();  // 1b8000                                 // 0x0054aa58: jal 0x1b8000
    /* nop */                                                   // 0x0054aa5c: nop 
    goto label_0x54aaac;                                        // 0x0054aa60: b 0x54aaac
    /* nop */                                                   // 0x0054aa64: nop 
label_0x54aa68:
    a1 = *(int32_t*)((s0) + 8);                                 // 0x0054aa68: lw $a1, 8($s0)
    v1 = 0x1e;                                                  // 0x0054aa6c: addiu $v1, $zero, 0x1e
    v0 = 1;                                                     // 0x0054aa70: addiu $v0, $zero, 1
    a0 = 8;                                                     // 0x0054aa74: addiu $a0, $zero, 8
    a1 = a1 + 2;                                                // 0x0054aa78: addiu $a1, $a1, 2
    *(uint32_t*)((s0) + 8) = a1;                                // 0x0054aa7c: sw $a1, 8($s0)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054aa80: sw $v1, 0x1c($s0)
    func_001b8000();  // 1b8000                                 // 0x0054aa84: jal 0x1b8000
    *(uint32_t*)((s0) + 0x84) = v0;                             // 0x0054aa88: sw $v0, 0x84($s0)
    goto label_0x54aaac;                                        // 0x0054aa8c: b 0x54aaac
    /* nop */                                                   // 0x0054aa90: nop 
label_0x54aa94:
    v0 = 5;                                                     // 0x0054aa94: addiu $v0, $zero, 5
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054aa98: sw $v1, 8($s0)
    a0 = 7;                                                     // 0x0054aa9c: addiu $a0, $zero, 7
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054aaa0: sw $zero, 0xc($s0)
    func_001b8000();  // 1b8000                                 // 0x0054aaa4: jal 0x1b8000
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x0054aaa8: sw $v0, 0x1c($s0)
label_0x54aaac:
    goto label_0x54aadc;                                        // 0x0054aaac: b 0x54aadc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054aab0: ld $ra, 0x20($sp)
label_0x54aab4:
    if (v1 == 0) goto label_0x54aad8;                           // 0x0054aab4: beqz $v1, 0x54aad8
    /* nop */                                                   // 0x0054aab8: nop 
    v1 = 6;                                                     // 0x0054aabc: addiu $v1, $zero, 6
    v0 = 5;                                                     // 0x0054aac0: addiu $v0, $zero, 5
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054aac4: sw $v1, 8($s0)
    a0 = 7;                                                     // 0x0054aac8: addiu $a0, $zero, 7
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054aacc: sw $zero, 0xc($s0)
    func_001b8000();  // 1b8000                                 // 0x0054aad0: jal 0x1b8000
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x0054aad4: sw $v0, 0x1c($s0)
label_0x54aad8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054aad8: ld $ra, 0x20($sp)
label_0x54aadc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054aadc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054aae0: lq $s0, 0($sp)
    return;                                                     // 0x0054aae4: jr $ra
    sp = sp + 0x30;                                             // 0x0054aae8: addiu $sp, $sp, 0x30
}