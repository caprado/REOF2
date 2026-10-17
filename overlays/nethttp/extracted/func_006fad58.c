void func_006fad58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fad58: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fad5c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fad60: sd $s2, 0x20($sp)
    s4 = a3;                                                    // 0x006fad64: move $s4, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fad68: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006fad6c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006fad70: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006fad74: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006fad78: sd $s5, 0x50($sp)
    s0 = a1;                                                    // 0x006fad7c: move $s0, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fad80: sd $s3, 0x30($sp)
    s5 = 0;                                                     // 0x006fad84: move $s5, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006fad88: sd $ra, 0x60($sp)
    func_006cd050();  // 6cd050                                 // 0x006fad8c: jal 0x6cd050
    s3 = 0;                                                     // 0x006fad90: move $s3, $zero
    if (s1 != 0) goto label_0x6fada4;                           // 0x006fad94: bnez $s1, 0x6fada4
    v1 = v0 + 0x230;                                            // 0x006fad98: addiu $v1, $v0, 0x230
    goto label_0x6fae6c;                                        // 0x006fad9c: b 0x6fae6c
    s5 = 0x2721;                                                // 0x006fada0: addiu $s5, $zero, 0x2721
label_0x6fada4:
    a1 = s0 + 8;                                                // 0x006fada4: addiu $a1, $s0, 8
    if (s0 == 0) a1 = v1;                                       // 0x006fada8: movz $a1, $v1, $s0
    v0 = -1;                                                    // 0x006fadac: addiu $v0, $zero, -1
    v1 = *(int32_t*)(a1);                                       // 0x006fadb0: lw $v1, 0($a1)
    a0 = -s2;                                                   // 0x006fadb4: negu $a0, $s2
    a3 = s1 + 8;                                                // 0x006fadb8: addiu $a3, $s1, 8
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006fadbc: slt $v0, $v0, $v1
    if (v0 != 0) a0 = s2;                                       // 0x006fadc0: movn $a0, $s2, $v0
    if (a0 >= 0) goto label_0x6fadf4;                           // 0x006fadc4: bgez $a0, 0x6fadf4
    a2 = s4;                                                    // 0x006fadc8: move $a2, $s4
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006fadcc: lw $v1, 8($a1)
    v0 = -a0;                                                   // 0x006fadd0: negu $v0, $a0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006fadd4: sltu $v0, $v1, $v0
    if (v0 == 0) goto label_0x6fadf8;                           // 0x006fadd8: beqz $v0, 0x6fadf8
    v0 = 0x3b9a << 16;                                          // 0x006faddc: lui $v0, 0x3b9a
    a2 = a2 + -1;                                               // 0x006fade0: addiu $a2, $a2, -1
    v0 = 0x3b9aca00;  // v0 | 0xca00                            // 0x006fade4: ori $v0, $v0, 0xca00
    v0 = a0 + v0;                                               // 0x006fade8: addu $v0, $a0, $v0
    goto label_0x6fae20;                                        // 0x006fadec: b 0x6fae20
    v0 = v1 + v0;                                               // 0x006fadf0: addu $v0, $v1, $v0
label_0x6fadf4:
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006fadf4: lw $v1, 8($a1)
label_0x6fadf8:
    v0 = 0x3b9a << 16;                                          // 0x006fadf8: lui $v0, 0x3b9a
    a0 = v1 + a0;                                               // 0x006fadfc: addu $a0, $v1, $a0
    v0 = 0x3b9ac9ff;  // v0 | 0xc9ff                            // 0x006fae00: ori $v0, $v0, 0xc9ff
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006fae04: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6fae24;                           // 0x006fae08: beqz $v0, 0x6fae24
    *(uint32_t*)((a3) + 8) = a0;                                // 0x006fae0c: sw $a0, 8($a3)
    v0 = 0xc465 << 16;                                          // 0x006fae10: lui $v0, 0xc465
    a2 = s4 + 1;                                                // 0x006fae14: addiu $a2, $s4, 1
    v0 = 0xc4653600;  // v0 | 0x3600                            // 0x006fae18: ori $v0, $v0, 0x3600
    v0 = a0 + v0;                                               // 0x006fae1c: addu $v0, $a0, $v0
label_0x6fae20:
    *(uint32_t*)((a3) + 8) = v0;                                // 0x006fae20: sw $v0, 8($a3)
label_0x6fae24:
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006fae24: lw $v1, 4($a1)
    v0 = v1 + a2;                                               // 0x006fae28: addu $v0, $v1, $a2
    if (a2 <= 0) goto label_0x6fae48;                           // 0x006fae2c: blez $a2, 0x6fae48
    *(uint32_t*)((a3) + 4) = v0;                                // 0x006fae30: sw $v0, 4($a3)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006fae34: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6fae48;                           // 0x006fae38: beqz $v0, 0x6fae48
    /* nop */                                                   // 0x006fae3c: nop 
    goto label_0x6fae60;                                        // 0x006fae40: b 0x6fae60
    s3 = 1;                                                     // 0x006fae44: addiu $s3, $zero, 1
label_0x6fae48:
    if (a2 >= 0) { v0 = *(int32_t*)(a1); goto label_0x6fae64; } // 0x006fae48: bgezl $a2, 0x6fae64
    /* (delay slot executed only when the branch above is taken) */  // 0x006fae4c: lw $v0, 0($a1)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006fae50: lw $v0, 4($a3)
    s3 = -1;                                                    // 0x006fae54: addiu $s3, $zero, -1
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006fae58: sltu $v0, $v1, $v0
    if (v0 == 0) s3 = 0;                                        // 0x006fae5c: movz $s3, $zero, $v0
label_0x6fae60:
    v0 = *(int32_t*)(a1);                                       // 0x006fae60: lw $v0, 0($a1)
label_0x6fae64:
    v0 = v0 + s3;                                               // 0x006fae64: addu $v0, $v0, $s3
    *(uint32_t*)(a3) = v0;                                      // 0x006fae68: sw $v0, 0($a3)
label_0x6fae6c:
    v0 = s5;                                                    // 0x006fae6c: move $v0, $s5
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fae70: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fae74: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fae78: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fae7c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fae80: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fae84: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fae88: ld $s0, 0($sp)
    return;                                                     // 0x006fae8c: jr $ra
    sp = sp + 0x70;                                             // 0x006fae90: addiu $sp, $sp, 0x70
}