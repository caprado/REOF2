void func_00588eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x240;                                           // 0x00588eb0: addiu $sp, $sp, -0x240
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00588eb4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00588eb8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00588ebc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00588ec0: sq $s0, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00588ec4: lw $v0, -0x5d74($gp)
    v0 = *(int8_t*)((v0) + 0x186);                              // 0x00588ec8: lb $v0, 0x186($v0)
    if (v0 == a1) goto label_0x588edc;                          // 0x00588ecc: beq $v0, $a1, 0x588edc
    s2 = a0;                                                    // 0x00588ed0: move $s2, $a0
    goto label_0x5892e4;                                        // 0x00588ed4: b 0x5892e4
    v0 = 0;                                                     // 0x00588ed8: move $v0, $zero
label_0x588edc:
    v0 = *(uint8_t*)((s2) + 0x4d);                              // 0x00588edc: lbu $v0, 0x4d($s2)
    if (v0 == 0) goto label_0x588ef0;                           // 0x00588ee0: beqz $v0, 0x588ef0
    a0 = sp + 0x1c0;                                            // 0x00588ee4: addiu $a0, $sp, 0x1c0
    goto label_0x5892e4;                                        // 0x00588ee8: b 0x5892e4
    v0 = 0;                                                     // 0x00588eec: move $v0, $zero
label_0x588ef0:
    a1 = 0;                                                     // 0x00588ef0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00588ef4: jal 0x107c70
    a2 = 0x80;                                                  // 0x00588ef8: addiu $a2, $zero, 0x80
    a0 = sp + 0x140;                                            // 0x00588efc: addiu $a0, $sp, 0x140
    a1 = 0;                                                     // 0x00588f00: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00588f04: jal 0x107c70
    a2 = 0x80;                                                  // 0x00588f08: addiu $a2, $zero, 0x80
    s1 = s2;                                                    // 0x00588f0c: move $s1, $s2
    s0 = 0;                                                     // 0x00588f10: move $s0, $zero
    a0 = sp + 0xc0;                                             // 0x00588f14: addiu $a0, $sp, 0xc0
label_0x588f18:
    a1 = 0;                                                     // 0x00588f18: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00588f1c: jal 0x107c70
    a2 = 0x80;                                                  // 0x00588f20: addiu $a2, $zero, 0x80
    a0 = sp + 0x40;                                             // 0x00588f24: addiu $a0, $sp, 0x40
    a1 = 0;                                                     // 0x00588f28: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00588f2c: jal 0x107c70
    a2 = 0x80;                                                  // 0x00588f30: addiu $a2, $zero, 0x80
    t2 = *(int32_t*)((s1) + 0xc);                               // 0x00588f34: lw $t2, 0xc($s1)
    t1 = 0;                                                     // 0x00588f38: move $t1, $zero
    t4 = 0;                                                     // 0x00588f3c: move $t4, $zero
    if (t2 == 0) goto label_0x5891c8;                           // 0x00588f40: beqz $t2, 0x5891c8
    t6 = 0 & 0xffff;                                            // 0x00588f44: andi $t6, $zero, 0xffff
    v1 = t6;                                                    // 0x00588f48: move $v1, $t6
    v0 = 8;                                                     // 0x00588f4c: addiu $v0, $zero, 8
    t7 = 1;                                                     // 0x00588f50: addiu $t7, $zero, 1
label_0x588f54:
    a0 = *(uint8_t*)((t2) + 0x47);                              // 0x00588f54: lbu $a0, 0x47($t2)
    at = (a0 < 2) ? 1 : 0;                                      // 0x00588f58: slti $at, $a0, 2
    if (at != 0) goto label_0x589128;                           // 0x00588f5c: bnez $at, 0x589128
    /* nop */                                                   // 0x00588f60: nop 
    t5 = *(uint16_t*)((t2) + 0x20);                             // 0x00588f64: lhu $t5, 0x20($t2)
    a1 = 0;                                                     // 0x00588f68: move $a1, $zero
    t3 = *(uint16_t*)((t2) + 0x22);                             // 0x00588f6c: lhu $t3, 0x22($t2)
    if (t5 == 0) goto label_0x588fa8;                           // 0x00588f70: beqz $t5, 0x588fa8
    a2 = v1;                                                    // 0x00588f74: move $a2, $v1
    a3 = *(uint16_t*)((t2) + 0x30);                             // 0x00588f78: lhu $a3, 0x30($t2)
    a2 = a0 + -1;                                               // 0x00588f7c: addiu $a2, $a0, -1
    t0 = *(uint16_t*)((t2) + 0x32);                             // 0x00588f80: lhu $t0, 0x32($t2)
    a3 = a3 << 1;                                               // 0x00588f84: sll $a3, $a3, 1
    a3 = t0 + a3;                                               // 0x00588f88: addu $a3, $t0, $a3
    a2 = lo = (uint64_t)a2 * a3; hi = high32;                   // 0x00588f8c: mult $a2, $a2, $a3
    a2 = t5 - a2;                                               // 0x00588f90: subu $a2, $t5, $a2
    lo = a2 / a0; hi = a2 % a0;                                 // 0x00588f94: div $zero, $a2, $a0
    /* nop */                                                   // 0x00588f98: nop 
    /* nop */                                                   // 0x00588f9c: nop 
    a2 = lo;                                                    // 0x00588fa0: mflo $a2
    a2 = a2 & 0xffff;                                           // 0x00588fa4: andi $a2, $a2, 0xffff
label_0x588fa8:
    if (t3 == 0) goto label_0x588fe8;                           // 0x00588fa8: beqz $t3, 0x588fe8
    a3 = a2 & 0xffff;                                           // 0x00588fac: andi $a3, $a2, 0xffff
    t0 = *(uint16_t*)((t2) + 0x30);                             // 0x00588fb0: lhu $t0, 0x30($t2)
    a3 = a0 + -1;                                               // 0x00588fb4: addiu $a3, $a0, -1
    t8 = *(uint16_t*)((t2) + 0x32);                             // 0x00588fb8: lhu $t8, 0x32($t2)
    a1 = t3 & 0xffff;                                           // 0x00588fbc: andi $a1, $t3, 0xffff
    t0 = t0 << 1;                                               // 0x00588fc0: sll $t0, $t0, 1
    t0 = t8 + t0;                                               // 0x00588fc4: addu $t0, $t8, $t0
    a3 = lo = (uint64_t)a3 * t0; hi = high32;                   // 0x00588fc8: mult $a3, $a3, $t0
    a1 = a1 - a3;                                               // 0x00588fcc: subu $a1, $a1, $a3
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00588fd0: div $zero, $a1, $a0
    /* nop */                                                   // 0x00588fd4: nop 
    /* nop */                                                   // 0x00588fd8: nop 
    a0 = lo;                                                    // 0x00588fdc: mflo $a0
    a1 = a0 & 0xffff;                                           // 0x00588fe0: andi $a1, $a0, 0xffff
    a3 = a2 & 0xffff;                                           // 0x00588fe4: andi $a3, $a2, 0xffff
label_0x588fe8:
    a0 = a1 & 0xffff;                                           // 0x00588fe8: andi $a0, $a1, 0xffff
    at = (a0 < a3) ? 1 : 0;                                     // 0x00588fec: slt $at, $a0, $a3
    if (at != 0) goto label_0x589008;                           // 0x00588ff0: bnez $at, 0x589008
    /* nop */                                                   // 0x00588ff4: nop 
    a0 = *(uint8_t*)((t2) + 0x46);                              // 0x00588ff8: lbu $a0, 0x46($t2)
    a0 = a0 & 1;                                                // 0x00588ffc: andi $a0, $a0, 1
    if (a0 == 0) goto label_0x589014;                           // 0x00589000: beqz $a0, 0x589014
    a0 = t5 + t6;                                               // 0x00589004: addu $a0, $t5, $t6
label_0x589008:
    a1 = a2 & 0xffff;                                           // 0x00589008: andi $a1, $a2, 0xffff
    t3 = t5 & 0xffff;                                           // 0x0058900c: andi $t3, $t5, 0xffff
    a0 = t5 + t6;                                               // 0x00589010: addu $a0, $t5, $t6
label_0x589014:
    a2 = a1 & 0xffff;                                           // 0x00589014: andi $a2, $a1, 0xffff
    t5 = a0 & 0xffff;                                           // 0x00589018: andi $t5, $a0, 0xffff
    t0 = 0;                                                     // 0x0058901c: move $t0, $zero
    a0 = t3 + t4;                                               // 0x00589020: addu $a0, $t3, $t4
    goto label_0x5890b0;                                        // 0x00589024: b 0x5890b0
    t3 = a0 & 0xffff;                                           // 0x00589028: andi $t3, $a0, 0xffff
label_0x58902c:
    t8 = *(uint16_t*)((s2) + 0x30);                             // 0x0058902c: lhu $t8, 0x30($s2)
    a0 = t1 << 2;                                               // 0x00589030: sll $a0, $t1, 2
    t9 = *(uint16_t*)((s2) + 0x32);                             // 0x00589034: lhu $t9, 0x32($s2)
    a0 = a0 + sp;                                               // 0x00589038: addu $a0, $a0, $sp
    a1 = a0 + 0xc0;                                             // 0x0058903c: addiu $a1, $a0, 0xc0
    a0 = a0 + 0x40;                                             // 0x00589040: addiu $a0, $a0, 0x40
    t8 = t8 << 1;                                               // 0x00589044: sll $t8, $t8, 1
    t8 = t9 + t8;                                               // 0x00589048: addu $t8, $t9, $t8
    t9 = a3 + t8;                                               // 0x0058904c: addu $t9, $a3, $t8
    t9 = t9 & 0xffff;                                           // 0x00589050: andi $t9, $t9, 0xffff
    t8 = a2 + t8;                                               // 0x00589054: addu $t8, $a2, $t8
    t6 = t6 + t9;                                               // 0x00589058: addu $t6, $t6, $t9
    t8 = t8 & 0xffff;                                           // 0x0058905c: andi $t8, $t8, 0xffff
    *(uint16_t*)((a1) + 2) = t6;                                // 0x00589060: sh $t6, 2($a1)
    t8 = t4 + t8;                                               // 0x00589064: addu $t8, $t4, $t8
    *(uint8_t*)(a1) = v0;                                       // 0x00589068: sb $v0, 0($a1)
    t6 = t6 & 0xffff;                                           // 0x0058906c: andi $t6, $t6, 0xffff
    *(uint16_t*)((a0) + 2) = t8;                                // 0x00589070: sh $t8, 2($a0)
    a1 = *(uint8_t*)((t2) + 0x46);                              // 0x00589074: lbu $a1, 0x46($t2)
    a1 = a1 | 8;                                                // 0x00589078: ori $a1, $a1, 8
    *(uint8_t*)(a0) = a1;                                       // 0x0058907c: sb $a1, 0($a0)
    t2 = *(int32_t*)((t2) + 8);                                 // 0x00589080: lw $t2, 8($t2)
    if (t2 != 0) goto label_0x589094;                           // 0x00589084: bnez $t2, 0x589094
    t4 = t8 & 0xffff;                                           // 0x00589088: andi $t4, $t8, 0xffff
    goto label_0x5892e4;                                        // 0x0058908c: b 0x5892e4
    v0 = 0;                                                     // 0x00589090: move $v0, $zero
label_0x589094:
    t1 = t1 + 1;                                                // 0x00589094: addiu $t1, $t1, 1
    a0 = (t1 < 0x20) ? 1 : 0;                                   // 0x00589098: slti $a0, $t1, 0x20
    if (a0 != 0) goto label_0x5890ac;                           // 0x0058909c: bnez $a0, 0x5890ac
    /* nop */                                                   // 0x005890a0: nop 
    goto label_0x5892e4;                                        // 0x005890a4: b 0x5892e4
    v0 = 0;                                                     // 0x005890a8: move $v0, $zero
label_0x5890ac:
    t0 = t0 + 1;                                                // 0x005890ac: addiu $t0, $t0, 1
label_0x5890b0:
    a0 = *(uint8_t*)((t2) + 0x47);                              // 0x005890b0: lbu $a0, 0x47($t2)
    a0 = a0 + -1;                                               // 0x005890b4: addiu $a0, $a0, -1
    a0 = (t0 < a0) ? 1 : 0;                                     // 0x005890b8: slt $a0, $t0, $a0
    if (a0 != 0) goto label_0x58902c;                           // 0x005890bc: bnez $a0, 0x58902c
    /* nop */                                                   // 0x005890c0: nop 
    a3 = *(uint16_t*)((s2) + 0x30);                             // 0x005890c4: lhu $a3, 0x30($s2)
    a0 = t1 << 2;                                               // 0x005890c8: sll $a0, $t1, 2
    t0 = *(uint16_t*)((s2) + 0x32);                             // 0x005890cc: lhu $t0, 0x32($s2)
    a2 = t5 & 0xffff;                                           // 0x005890d0: andi $a2, $t5, 0xffff
    a1 = t3 & 0xffff;                                           // 0x005890d4: andi $a1, $t3, 0xffff
    a0 = a0 + sp;                                               // 0x005890d8: addu $a0, $a0, $sp
    t3 = a0 + 0xc0;                                             // 0x005890dc: addiu $t3, $a0, 0xc0
    a0 = a0 + 0x40;                                             // 0x005890e0: addiu $a0, $a0, 0x40
    a3 = a3 << 1;                                               // 0x005890e4: sll $a3, $a3, 1
    a3 = t0 + a3;                                               // 0x005890e8: addu $a3, $t0, $a3
    a2 = a2 + a3;                                               // 0x005890ec: addu $a2, $a2, $a3
    *(uint16_t*)((t3) + 2) = a2;                                // 0x005890f0: sh $a2, 2($t3)
    t6 = a2 & 0xffff;                                           // 0x005890f4: andi $t6, $a2, 0xffff
    a2 = *(uint8_t*)((t2) + 0x46);                              // 0x005890f8: lbu $a2, 0x46($t2)
    *(uint8_t*)(t3) = a2;                                       // 0x005890fc: sb $a2, 0($t3)
    a2 = *(uint16_t*)((s2) + 0x30);                             // 0x00589100: lhu $a2, 0x30($s2)
    a3 = *(uint16_t*)((s2) + 0x32);                             // 0x00589104: lhu $a3, 0x32($s2)
    a2 = a2 << 1;                                               // 0x00589108: sll $a2, $a2, 1
    a2 = a3 + a2;                                               // 0x0058910c: addu $a2, $a3, $a2
    a1 = a1 + a2;                                               // 0x00589110: addu $a1, $a1, $a2
    *(uint16_t*)((a0) + 2) = a1;                                // 0x00589114: sh $a1, 2($a0)
    t4 = a1 & 0xffff;                                           // 0x00589118: andi $t4, $a1, 0xffff
    a1 = *(uint8_t*)((t2) + 0x46);                              // 0x0058911c: lbu $a1, 0x46($t2)
    goto label_0x5891a4;                                        // 0x00589120: b 0x5891a4
    *(uint8_t*)(a0) = a1;                                       // 0x00589124: sb $a1, 0($a0)
label_0x589128:
    a2 = *(uint16_t*)((s2) + 0x30);                             // 0x00589128: lhu $a2, 0x30($s2)
    a3 = *(uint16_t*)((s2) + 0x32);                             // 0x0058912c: lhu $a3, 0x32($s2)
    a1 = *(uint16_t*)((t2) + 0x20);                             // 0x00589130: lhu $a1, 0x20($t2)
    a0 = *(uint16_t*)((t2) + 0x22);                             // 0x00589134: lhu $a0, 0x22($t2)
    a2 = a2 << 1;                                               // 0x00589138: sll $a2, $a2, 1
    a2 = a3 + a2;                                               // 0x0058913c: addu $a2, $a3, $a2
    a1 = a1 + a2;                                               // 0x00589140: addu $a1, $a1, $a2
    a0 = a0 + a2;                                               // 0x00589144: addu $a0, $a0, $a2
    a1 = a1 & 0xffff;                                           // 0x00589148: andi $a1, $a1, 0xffff
    a3 = a0 & 0xffff;                                           // 0x0058914c: andi $a3, $a0, 0xffff
    at = (a3 < a1) ? 1 : 0;                                     // 0x00589150: slt $at, $a3, $a1
    if (at != 0) goto label_0x58916c;                           // 0x00589154: bnez $at, 0x58916c
    /* nop */                                                   // 0x00589158: nop 
    a0 = *(uint8_t*)((t2) + 0x46);                              // 0x0058915c: lbu $a0, 0x46($t2)
    a0 = a0 & 1;                                                // 0x00589160: andi $a0, $a0, 1
    if (a0 == 0) goto label_0x589174;                           // 0x00589164: beqz $a0, 0x589174
    a0 = t1 << 2;                                               // 0x00589168: sll $a0, $t1, 2
label_0x58916c:
    a3 = a1 & 0xffff;                                           // 0x0058916c: andi $a3, $a1, 0xffff
    a0 = t1 << 2;                                               // 0x00589170: sll $a0, $t1, 2
label_0x589174:
    a2 = t6 + a1;                                               // 0x00589174: addu $a2, $t6, $a1
    a0 = a0 + sp;                                               // 0x00589178: addu $a0, $a0, $sp
    a1 = t4 + a3;                                               // 0x0058917c: addu $a1, $t4, $a3
    t0 = a0 + 0xc0;                                             // 0x00589180: addiu $t0, $a0, 0xc0
    a3 = a0 + 0x40;                                             // 0x00589184: addiu $a3, $a0, 0x40
    *(uint16_t*)((t0) + 2) = a2;                                // 0x00589188: sh $a2, 2($t0)
    t6 = a2 & 0xffff;                                           // 0x0058918c: andi $t6, $a2, 0xffff
    *(uint8_t*)(t0) = t7;                                       // 0x00589190: sb $t7, 0($t0)
    t4 = a1 & 0xffff;                                           // 0x00589194: andi $t4, $a1, 0xffff
    *(uint16_t*)((a3) + 2) = a1;                                // 0x00589198: sh $a1, 2($a3)
    a0 = *(uint8_t*)((t2) + 0x46);                              // 0x0058919c: lbu $a0, 0x46($t2)
    *(uint8_t*)(a3) = a0;                                       // 0x005891a0: sb $a0, 0($a3)
label_0x5891a4:
    t1 = t1 + 1;                                                // 0x005891a4: addiu $t1, $t1, 1
    a0 = (t1 < 0x20) ? 1 : 0;                                   // 0x005891a8: slti $a0, $t1, 0x20
    if (a0 != 0) goto label_0x5891bc;                           // 0x005891ac: bnez $a0, 0x5891bc
    /* nop */                                                   // 0x005891b0: nop 
    goto label_0x5892e4;                                        // 0x005891b4: b 0x5892e4
    v0 = 0;                                                     // 0x005891b8: move $v0, $zero
label_0x5891bc:
    t2 = *(int32_t*)((t2) + 8);                                 // 0x005891bc: lw $t2, 8($t2)
    if (t2 != 0) goto label_0x588f54;                           // 0x005891c0: bnez $t2, 0x588f54
    /* nop */                                                   // 0x005891c4: nop 
label_0x5891c8:
    at = (s0 < t1) ? 1 : 0;                                     // 0x005891c8: slt $at, $s0, $t1
    if (at == 0) goto label_0x5891d8;                           // 0x005891cc: beqz $at, 0x5891d8
    a0 = sp + 0x1c0;                                            // 0x005891d0: addiu $a0, $sp, 0x1c0
    s0 = t1;                                                    // 0x005891d4: move $s0, $t1
label_0x5891d8:
    a1 = sp + 0xc0;                                             // 0x005891d8: addiu $a1, $sp, 0xc0
    func_00588b90();  // 588b90                                 // 0x005891dc: jal 0x588b90
    a2 = s0;                                                    // 0x005891e0: move $a2, $s0
    a0 = sp + 0x140;                                            // 0x005891e4: addiu $a0, $sp, 0x140
    a1 = sp + 0x40;                                             // 0x005891e8: addiu $a1, $sp, 0x40
    func_00588b90();  // 588b90                                 // 0x005891ec: jal 0x588b90
    a2 = s0;                                                    // 0x005891f0: move $a2, $s0
    s1 = *(int32_t*)((s1) + 8);                                 // 0x005891f4: lw $s1, 8($s1)
    if (s1 != 0) goto label_0x588f18;                           // 0x005891f8: bnez $s1, 0x588f18
    a0 = sp + 0xc0;                                             // 0x005891fc: addiu $a0, $sp, 0xc0
    a0 = *(int32_t*)(s2);                                       // 0x00589200: lw $a0, 0($s2)
    a1 = sp + 0x1c0;                                            // 0x00589204: addiu $a1, $sp, 0x1c0
    a2 = sp + 0x140;                                            // 0x00589208: addiu $a2, $sp, 0x140
    func_005887c0();  // 5887c0                                 // 0x0058920c: jal 0x5887c0
    a3 = s0;                                                    // 0x00589210: move $a3, $s0
    a1 = s2;                                                    // 0x00589214: move $a1, $s2
label_0x589218:
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x00589218: lw $v0, 0xc($a1)
    a0 = 0;                                                     // 0x0058921c: move $a0, $zero
    if (v0 == 0) goto label_0x5892d0;                           // 0x00589220: beqz $v0, 0x5892d0
    t0 = 0;                                                     // 0x00589224: move $t0, $zero
    v1 = *(uint16_t*)((v0) + 0x28);                             // 0x00589228: lhu $v1, 0x28($v0)
label_0x58922c:
    a2 = *(uint8_t*)((v0) + 0x47);                              // 0x0058922c: lbu $a2, 0x47($v0)
    if (a2 == 0) goto label_0x589244;                           // 0x00589230: beqz $a2, 0x589244
    /* nop */                                                   // 0x00589234: nop 
    a2 = a2 & 0xff;                                             // 0x00589238: andi $a2, $a2, 0xff
    a2 = a2 + -1;                                               // 0x0058923c: addiu $a2, $a2, -1
    a0 = a0 + a2;                                               // 0x00589240: addu $a0, $a0, $a2
label_0x589244:
    a2 = a0 << 2;                                               // 0x00589244: sll $a2, $a0, 2
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x00589248: sh $v1, 0x28($v0)
    a2 = a2 + sp;                                               // 0x0058924c: addu $a2, $a2, $sp
    t1 = t0 & 0xffff;                                           // 0x00589250: andi $t1, $t0, 0xffff
    t2 = a2 + 0x1c2;                                            // 0x00589254: addiu $t2, $a2, 0x1c2
    a3 = *(uint16_t*)((s2) + 0x30);                             // 0x00589258: lhu $a3, 0x30($s2)
    a2 = *(uint16_t*)(t2);                                      // 0x0058925c: lhu $a2, 0($t2)
    t0 = *(uint16_t*)((s2) + 0x32);                             // 0x00589260: lhu $t0, 0x32($s2)
    a3 = a3 << 1;                                               // 0x00589264: sll $a3, $a3, 1
    a2 = a2 - t1;                                               // 0x00589268: subu $a2, $a2, $t1
    a3 = t0 + a3;                                               // 0x0058926c: addu $a3, $t0, $a3
    a2 = a2 - a3;                                               // 0x00589270: subu $a2, $a2, $a3
    *(uint16_t*)((v0) + 0x1c) = a2;                             // 0x00589274: sh $a2, 0x1c($v0)
    t0 = *(uint16_t*)(t2);                                      // 0x00589278: lhu $t0, 0($t2)
    a2 = *(uint8_t*)((v0) + 0x47);                              // 0x0058927c: lbu $a2, 0x47($v0)
    a3 = t0 - t1;                                               // 0x00589280: subu $a3, $t0, $t1
    a3 = a3 & 0xffff;                                           // 0x00589284: andi $a3, $a3, 0xffff
    v1 = v1 + a3;                                               // 0x00589288: addu $v1, $v1, $a3
    if (a2 == 0) goto label_0x5892c4;                           // 0x0058928c: beqz $a2, 0x5892c4
    v1 = v1 & 0xffff;                                           // 0x00589290: andi $v1, $v1, 0xffff
    goto label_0x5892b0;                                        // 0x00589294: b 0x5892b0
    a3 = 0;                                                     // 0x00589298: move $a3, $zero
label_0x58929c:
    a2 = *(int32_t*)((v0) + 8);                                 // 0x0058929c: lw $a2, 8($v0)
    if (a2 == 0) goto label_0x5892c4;                           // 0x005892a0: beqz $a2, 0x5892c4
    /* nop */                                                   // 0x005892a4: nop 
    v0 = a2;                                                    // 0x005892a8: move $v0, $a2
    a3 = a3 + 1;                                                // 0x005892ac: addiu $a3, $a3, 1
label_0x5892b0:
    a2 = *(uint8_t*)((v0) + 0x47);                              // 0x005892b0: lbu $a2, 0x47($v0)
    a2 = a2 + -1;                                               // 0x005892b4: addiu $a2, $a2, -1
    a2 = (a3 < a2) ? 1 : 0;                                     // 0x005892b8: slt $a2, $a3, $a2
    if (a2 != 0) goto label_0x58929c;                           // 0x005892bc: bnez $a2, 0x58929c
    /* nop */                                                   // 0x005892c0: nop 
label_0x5892c4:
    v0 = *(int32_t*)((v0) + 8);                                 // 0x005892c4: lw $v0, 8($v0)
    if (v0 != 0) goto label_0x58922c;                           // 0x005892c8: bnez $v0, 0x58922c
    a0 = a0 + 1;                                                // 0x005892cc: addiu $a0, $a0, 1
label_0x5892d0:
    a1 = *(int32_t*)((a1) + 8);                                 // 0x005892d0: lw $a1, 8($a1)
    if (a1 != 0) goto label_0x589218;                           // 0x005892d4: bnez $a1, 0x589218
    v0 = s0 << 2;                                               // 0x005892d8: sll $v0, $s0, 2
    v0 = v0 + sp;                                               // 0x005892dc: addu $v0, $v0, $sp
    v0 = *(uint16_t*)((v0) + 0x1be);                            // 0x005892e0: lhu $v0, 0x1be($v0)
label_0x5892e4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005892e4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005892e8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005892ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005892f0: lq $s0, 0($sp)
    return;                                                     // 0x005892f4: jr $ra
    sp = sp + 0x240;                                            // 0x005892f8: addiu $sp, $sp, 0x240
}