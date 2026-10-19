/** @category game/physics @status complete @author caprado */
void func_005f3070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a1 & 0xffff;                                           // 0x005f3070: andi $t0, $a1, 0xffff
    v0 = 0 | 0xffff;                                            // 0x005f3074: ori $v0, $zero, 0xffff
    if (t0 == v0) goto label_0x5f30c8;                          // 0x005f3078: beq $t0, $v0, 0x5f30c8
    t2 = 0;                                                     // 0x005f307c: move $t2, $zero
    t1 = 0;                                                     // 0x005f3080: move $t1, $zero
    v1 = 1;                                                     // 0x005f3084: addiu $v1, $zero, 1
    v0 = v1 << t1;                                              // 0x005f3088: sllv $v0, $v1, $t1
label_0x5f308c:
    v0 = t0 & v0;                                               // 0x005f308c: and $v0, $t0, $v0
    if (v0 == 0) goto label_0x5f30a8;                           // 0x005f3090: beqz $v0, 0x5f30a8
    /* nop */                                                   // 0x005f3094: nop 
    v0 = *(uint8_t*)(a0);                                       // 0x005f3098: lbu $v0, 0($a0)
    if (v0 != t1) goto label_0x5f30a8;                          // 0x005f309c: bne $v0, $t1, 0x5f30a8
    /* nop */                                                   // 0x005f30a0: nop 
    t2 = v1;                                                    // 0x005f30a4: move $t2, $v1
label_0x5f30a8:
    t1 = t1 + 1;                                                // 0x005f30a8: addiu $t1, $t1, 1
    v0 = (t1 < 0x10) ? 1 : 0;                                   // 0x005f30ac: slti $v0, $t1, 0x10
    if (v0 != 0) goto label_0x5f308c;                           // 0x005f30b0: bnez $v0, 0x5f308c
    v0 = v1 << t1;                                              // 0x005f30b4: sllv $v0, $v1, $t1
    if (t2 != 0) goto label_0x5f30c8;                           // 0x005f30b8: bnez $t2, 0x5f30c8
    v0 = 0;                                                     // 0x005f30bc: move $v0, $zero
    goto label_0x5f31e8;                                        // 0x005f30c0: b 0x5f31e8
    /* nop */                                                   // 0x005f30c4: nop 
label_0x5f30c8:
    t1 = *(int32_t*)(a0);                                       // 0x005f30c8: lw $t1, 0($a0)
    v0 = 0xffff << 16;                                          // 0x005f30cc: lui $v0, 0xffff
    t0 = t1 & v0;                                               // 0x005f30d0: and $t0, $t1, $v0
    v0 = t0 & a1;                                               // 0x005f30d4: and $v0, $t0, $a1
    if (v0 != 0) goto label_0x5f30e8;                           // 0x005f30d8: bnez $v0, 0x5f30e8
    v1 = a2 & 0xff;                                             // 0x005f30dc: andi $v1, $a2, 0xff
    goto label_0x5f31e8;                                        // 0x005f30e0: b 0x5f31e8
    v0 = 0;                                                     // 0x005f30e4: move $v0, $zero
label_0x5f30e8:
    v0 = 0 | 0xffff;                                            // 0x005f30e8: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x5f3138;                          // 0x005f30ec: beq $v1, $v0, 0x5f3138
    v0 = t0 & a2;                                               // 0x005f30f0: and $v0, $t0, $a2
    a1 = 0;                                                     // 0x005f30f4: move $a1, $zero
    t2 = a2 & 0xffff;                                           // 0x005f30f8: andi $t2, $a2, 0xffff
    v1 = t1 & 0xff;                                             // 0x005f30fc: andi $v1, $t1, 0xff
    goto label_0x5f3128;                                        // 0x005f3100: b 0x5f3128
    a0 = 1;                                                     // 0x005f3104: addiu $a0, $zero, 1
label_0x5f3108:
    v0 = t2 & v0;                                               // 0x005f3108: and $v0, $t2, $v0
    if (v0 == 0) goto label_0x5f3124;                           // 0x005f310c: beqz $v0, 0x5f3124
    /* nop */                                                   // 0x005f3110: nop 
    if (v1 != a1) goto label_0x5f3124;                          // 0x005f3114: bne $v1, $a1, 0x5f3124
    v0 = 0;                                                     // 0x005f3118: move $v0, $zero
    goto label_0x5f31e8;                                        // 0x005f311c: b 0x5f31e8
    /* nop */                                                   // 0x005f3120: nop 
label_0x5f3124:
    a1 = a1 + 1;                                                // 0x005f3124: addiu $a1, $a1, 1
label_0x5f3128:
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x005f3128: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x5f3108;                           // 0x005f312c: bnez $v0, 0x5f3108
    v0 = a0 << a1;                                              // 0x005f3130: sllv $v0, $a0, $a1
    v0 = t0 & a2;                                               // 0x005f3134: and $v0, $t0, $a2
label_0x5f3138:
    if (v0 == 0) goto label_0x5f3148;                           // 0x005f3138: beqz $v0, 0x5f3148
    at = 0x39 << 16;                                            // 0x005f313c: lui $at, 0x39
    goto label_0x5f31e8;                                        // 0x005f3140: b 0x5f31e8
    v0 = 0;                                                     // 0x005f3144: move $v0, $zero
label_0x5f3148:
    v0 = g_00394fd8;  // Global at 0x00394fd8                   // 0x005f3148: lw $v0, 0x4fd8($at)
    v0 = t0 & v0;                                               // 0x005f314c: and $v0, $t0, $v0
    if (v0 == 0) goto label_0x5f3160;                           // 0x005f3150: beqz $v0, 0x5f3160
    v1 = t1 & 0xff;                                             // 0x005f3154: andi $v1, $t1, 0xff
    goto label_0x5f31e8;                                        // 0x005f3158: b 0x5f31e8
    v0 = 0;                                                     // 0x005f315c: move $v0, $zero
label_0x5f3160:
    v0 = 1;                                                     // 0x005f3160: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5f31e4;                          // 0x005f3164: bne $v1, $v0, 0x5f31e4
    a2 = (unsigned)t0 >> 0x10;                                  // 0x005f3168: srl $a2, $t0, 0x10
    v1 = a2 & 0xf00;                                            // 0x005f316c: andi $v1, $a2, 0xf00
    if (a3 == 0) goto label_0x5f31a8;                           // 0x005f3170: beqz $a3, 0x5f31a8
    t0 = (unsigned)v1 >> 8;                                     // 0x005f3174: srl $t0, $v1, 8
    v1 = t0 << 1;                                               // 0x005f3178: sll $v1, $t0, 1
    a0 = 0x48 << 16;                                            // 0x005f317c: lui $a0, 0x48
    a1 = v1 + t0;                                               // 0x005f3180: addu $a1, $v1, $t0
    a0 = 0x00479734;  // a0 + -0x68cc                           // 0x005f3184: addiu $a0, $a0, -0x68cc
    a1 = a1 << 5;                                               // 0x005f3188: sll $a1, $a1, 5
    v1 = 2;                                                     // 0x005f318c: addiu $v1, $zero, 2
    a0 = a0 + a1;                                               // 0x005f3190: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005f3194: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x5f31a8;                          // 0x005f3198: beq $a0, $v1, 0x5f31a8
    /* nop */                                                   // 0x005f319c: nop 
    goto label_0x5f31e8;                                        // 0x005f31a0: b 0x5f31e8
    /* nop */                                                   // 0x005f31a4: nop 
label_0x5f31a8:
    v0 = t0 << 1;                                               // 0x005f31a8: sll $v0, $t0, 1
    v1 = 0x48 << 16;                                            // 0x005f31ac: lui $v1, 0x48
    a0 = v0 + t0;                                               // 0x005f31b0: addu $a0, $v0, $t0
    v1 = 0x00479721;  // v1 + -0x68df                           // 0x005f31b4: addiu $v1, $v1, -0x68df
    a0 = a0 << 5;                                               // 0x005f31b8: sll $a0, $a0, 5
    v0 = 2;                                                     // 0x005f31bc: addiu $v0, $zero, 2
    v1 = v1 + a0;                                               // 0x005f31c0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005f31c4: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5f31e8;                          // 0x005f31c8: bne $v1, $v0, 0x5f31e8
    v0 = 1;                                                     // 0x005f31cc: addiu $v0, $zero, 1
    v0 = a2 & 0x40;                                             // 0x005f31d0: andi $v0, $a2, 0x40
    if (v0 != 0) goto label_0x5f31e4;                           // 0x005f31d4: bnez $v0, 0x5f31e4
    v0 = 0;                                                     // 0x005f31d8: move $v0, $zero
    goto label_0x5f31e8;                                        // 0x005f31dc: b 0x5f31e8
    /* nop */                                                   // 0x005f31e0: nop 
label_0x5f31e4:
    v0 = 1;                                                     // 0x005f31e4: addiu $v0, $zero, 1
label_0x5f31e8:
    return;                                                     // 0x005f31e8: jr $ra
}