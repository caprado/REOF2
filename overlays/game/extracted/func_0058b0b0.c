void func_0058b0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0058b0b0: addiu $sp, $sp, -0x50
    v0 = 0x10;                                                  // 0x0058b0b4: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058b0b8: sd $ra, 0x10($sp)
    v1 = sp + 0x20;                                             // 0x0058b0bc: addiu $v1, $sp, 0x20
    if (v1 == 0) goto label_0x58b0e4;                           // 0x0058b0c0: beqz $v1, 0x58b0e4
    *(vec128_t*)(sp) = s0;                                      // 0x0058b0c4: sq $s0, 0($sp)
label_0x58b0c8:
    *(uint8_t*)(v1) = 0;                                        // 0x0058b0c8: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0058b0cc: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0058b0d0: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0058b0d4: nop 
    /* nop */                                                   // 0x0058b0d8: nop 
    if (v0 != 0) goto label_0x58b0c8;                           // 0x0058b0dc: bnez $v0, 0x58b0c8
    /* nop */                                                   // 0x0058b0e0: nop 
label_0x58b0e4:
    v0 = (int64_t)a0 << 0x38;                                   // 0x0058b0e4: dsll32 $v0, $a0, 0x18
    a2 = 0;                                                     // 0x0058b0e8: move $a2, $zero
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058b0ec: dsra32 $v0, $v0, 0x18
    v1 = v0 << 3;                                               // 0x0058b0f0: sll $v1, $v0, 3
    a1 = v0 + 1;                                                // 0x0058b0f4: addiu $a1, $v0, 1
    v0 = 0x49 << 16;                                            // 0x0058b0f8: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x0058b0fc: addiu $v0, $v0, -0x190
    s0 = v0 + v1;                                               // 0x0058b100: addu $s0, $v0, $v1
    v0 = s0 + a2;                                               // 0x0058b104: addu $v0, $s0, $a2
label_0x58b108:
    a3 = *(uint8_t*)((v0) + 0x12d6);                            // 0x0058b108: lbu $a3, 0x12d6($v0)
    if (a3 == 0) goto label_0x58b178;                           // 0x0058b10c: beqz $a3, 0x58b178
    v1 = a3 << 4;                                               // 0x0058b110: sll $v1, $a3, 4
    v0 = 0x39 << 16;                                            // 0x0058b114: lui $v0, 0x39
    v1 = v1 - a3;                                               // 0x0058b118: subu $v1, $v1, $a3
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058b11c: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x0058b120: sll $v1, $v1, 2
    a0 = v0 + v1;                                               // 0x0058b124: addu $a0, $v0, $v1
    v0 = *(int8_t*)(a0);                                        // 0x0058b128: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x58b178;                           // 0x0058b12c: beqz $v0, 0x58b178
    /* nop */                                                   // 0x0058b130: nop 
    v0 = *(uint16_t*)((a0) + 0x28);                             // 0x0058b134: lhu $v0, 0x28($a0)
    if (v0 != a1) goto label_0x58b178;                          // 0x0058b138: bne $v0, $a1, 0x58b178
    /* nop */                                                   // 0x0058b13c: nop 
    func_00588c60();  // 588c60                                 // 0x0058b140: jal 0x588c60
    /* nop */                                                   // 0x0058b144: nop 
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x0058b148: lbu $v0, 0x15($v0)
    v1 = v0 << 2;                                               // 0x0058b14c: sll $v1, $v0, 2
    a0 = v1 + sp;                                               // 0x0058b150: addu $a0, $v1, $sp
    v0 = v0 << 3;                                               // 0x0058b154: sll $v0, $v0, 3
    v1 = v0 + sp;                                               // 0x0058b158: addu $v1, $v0, $sp
    a0 = a0 + 0x20;                                             // 0x0058b15c: addiu $a0, $a0, 0x20
    v0 = *(int32_t*)(a0);                                       // 0x0058b160: lw $v0, 0($a0)
    v0 = v0 + v1;                                               // 0x0058b164: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0x30) = a3;                              // 0x0058b168: sb $a3, 0x30($v0)
    v0 = *(int32_t*)(a0);                                       // 0x0058b16c: lw $v0, 0($a0)
    v0 = v0 + 1;                                                // 0x0058b170: addiu $v0, $v0, 1
    *(uint32_t*)(a0) = v0;                                      // 0x0058b174: sw $v0, 0($a0)
label_0x58b178:
    a2 = a2 + 1;                                                // 0x0058b178: addiu $a2, $a2, 1
    v0 = (a2 < 8) ? 1 : 0;                                      // 0x0058b17c: slti $v0, $a2, 8
    if (v0 != 0) goto label_0x58b108;                           // 0x0058b180: bnez $v0, 0x58b108
    v0 = s0 + a2;                                               // 0x0058b184: addu $v0, $s0, $a2
    a0 = s0 + 0x12d6;                                           // 0x0058b188: addiu $a0, $s0, 0x12d6
    a1 = 0;                                                     // 0x0058b18c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058b190: jal 0x107c70
    a2 = 8;                                                     // 0x0058b194: addiu $a2, $zero, 8
    a0 = 3;                                                     // 0x0058b198: addiu $a0, $zero, 3
    a3 = 0;                                                     // 0x0058b19c: move $a3, $zero
    v0 = a0 << 3;                                               // 0x0058b1a0: sll $v0, $a0, 3
label_0x58b1a4:
    t0 = 0;                                                     // 0x0058b1a4: move $t0, $zero
    v1 = v0 + sp;                                               // 0x0058b1a8: addu $v1, $v0, $sp
    v0 = a0 << 2;                                               // 0x0058b1ac: sll $v0, $a0, 2
    a2 = v1 + 0x30;                                             // 0x0058b1b0: addiu $a2, $v1, 0x30
    v0 = v0 + sp;                                               // 0x0058b1b4: addu $v0, $v0, $sp
    goto label_0x58b1dc;                                        // 0x0058b1b8: b 0x58b1dc
    a1 = v0 + 0x20;                                             // 0x0058b1bc: addiu $a1, $v0, 0x20
label_0x58b1c0:
    if (at == 0) goto label_0x58b1ec;                           // 0x0058b1c0: beqz $at, 0x58b1ec
    v1 = a2 + t0;                                               // 0x0058b1c4: addu $v1, $a2, $t0
    v0 = s0 + a3;                                               // 0x0058b1c8: addu $v0, $s0, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x0058b1cc: lbu $v1, 0($v1)
    a3 = a3 + 1;                                                // 0x0058b1d0: addiu $a3, $a3, 1
    t0 = t0 + 1;                                                // 0x0058b1d4: addiu $t0, $t0, 1
    *(uint8_t*)((v0) + 0x12d6) = v1;                            // 0x0058b1d8: sb $v1, 0x12d6($v0)
label_0x58b1dc:
    v0 = *(int32_t*)(a1);                                       // 0x0058b1dc: lw $v0, 0($a1)
    v0 = (t0 < v0) ? 1 : 0;                                     // 0x0058b1e0: slt $v0, $t0, $v0
    if (v0 != 0) goto label_0x58b1c0;                           // 0x0058b1e4: bnez $v0, 0x58b1c0
    at = (a3 < 0xc) ? 1 : 0;                                    // 0x0058b1e8: slti $at, $a3, 0xc
label_0x58b1ec:
    a0 = a0 + -1;                                               // 0x0058b1ec: addiu $a0, $a0, -1
    if (a0 >= 0) goto label_0x58b1a4;                           // 0x0058b1f0: bgez $a0, 0x58b1a4
    v0 = a0 << 3;                                               // 0x0058b1f4: sll $v0, $a0, 3
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058b1f8: ld $ra, 0x10($sp)
    v0 = (int64_t)a3 << 0x38;                                   // 0x0058b1fc: dsll32 $v0, $a3, 0x18
    s0 = *(vec128_t*)(sp);                                      // 0x0058b200: lq $s0, 0($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058b204: dsra32 $v0, $v0, 0x18
    return;                                                     // 0x0058b208: jr $ra
    sp = sp + 0x50;                                             // 0x0058b20c: addiu $sp, $sp, 0x50
}