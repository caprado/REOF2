void func_005c3060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x005c3060: addiu $sp, $sp, -0x150
    v0 = 0x8080 << 16;                                          // 0x005c3064: lui $v0, 0x8080
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c3068: sd $ra, 0x40($sp)
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c306c: ori $a0, $v0, 0x8080
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c3070: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c3074: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3078: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x005c307c: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x005c3080: sq $s0, 0($sp)
    func_005c4430();  // 5c4430                                 // 0x005c3084: jal 0x5c4430
    s1 = 0;                                                     // 0x005c3088: move $s1, $zero
    s3 = 0;                                                     // 0x005c308c: move $s3, $zero
    v0 = s3 << 3;                                               // 0x005c3090: sll $v0, $s3, 3
label_0x5c3094:
    v1 = 0x33 << 16;                                            // 0x005c3094: lui $v1, 0x33
    a0 = v0 - s3;                                               // 0x005c3098: subu $a0, $v0, $s3
    v1 = 0x0032d4b0;  // v1 + -0x2b50                           // 0x005c309c: addiu $v1, $v1, -0x2b50
    a0 = a0 << 2;                                               // 0x005c30a0: sll $a0, $a0, 2
    v0 = -1;                                                    // 0x005c30a4: addiu $v0, $zero, -1
    s0 = v1 + a0;                                               // 0x005c30a8: addu $s0, $v1, $a0
    v1 = *(int32_t*)(s0);                                       // 0x005c30ac: lw $v1, 0($s0)
    if (v1 == v0) goto label_0x5c3148;                          // 0x005c30b0: beq $v1, $v0, 0x5c3148
    v0 = 1;                                                     // 0x005c30b4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c30d4;                          // 0x005c30b8: bne $v1, $v0, 0x5c30d4
    /* nop */                                                   // 0x005c30bc: nop 
    v0 = 0x8080 << 16;                                          // 0x005c30c0: lui $v0, 0x8080
    func_005c4430();  // 5c4430                                 // 0x005c30c4: jal 0x5c4430
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c30c8: ori $a0, $v0, 0x8080
    goto label_0x5c30e4;                                        // 0x005c30cc: b 0x5c30e4
    v1 = *(int32_t*)(s0);                                       // 0x005c30d0: lw $v1, 0($s0)
label_0x5c30d4:
    v0 = 0x8040 << 16;                                          // 0x005c30d4: lui $v0, 0x8040
    func_005c4430();  // 5c4430                                 // 0x005c30d8: jal 0x5c4430
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x005c30dc: ori $a0, $v0, 0x4040
    v1 = *(int32_t*)(s0);                                       // 0x005c30e0: lw $v1, 0($s0)
label_0x5c30e4:
    v0 = 1;                                                     // 0x005c30e4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c3144;                          // 0x005c30e8: bne $v1, $v0, 0x5c3144
    /* nop */                                                   // 0x005c30ec: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c30f0: lw $v0, -0x5c20($gp)
    v0 = *(int8_t*)((v0) + 0x1d);                               // 0x005c30f4: lb $v0, 0x1d($v0)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005c30f8: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5c3144;                           // 0x005c30fc: bnez $v0, 0x5c3144
    /* nop */                                                   // 0x005c3100: nop 
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x005c3104: lw $a2, 0x14($s0)
    a1 = 0x60 << 16;                                            // 0x005c3108: lui $a1, 0x60
    a3 = *(int32_t*)((s0) + 0x18);                              // 0x005c310c: lw $a3, 0x18($s0)
    a0 = sp + 0x50;                                             // 0x005c3110: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x005c3114: jal 0x10a4d8
    a1 = 0x005fc638;  // a1 + -0x39c8                           // 0x005c3118: addiu $a1, $a1, -0x39c8
    v0 = s2 << 3;                                               // 0x005c311c: sll $v0, $s2, 3
    a0 = 0x65;                                                  // 0x005c3120: addiu $a0, $zero, 0x65
    v0 = v0 - s2;                                               // 0x005c3124: subu $v0, $v0, $s2
    a2 = sp + 0x50;                                             // 0x005c3128: addiu $a2, $sp, 0x50
    v0 = v0 << 2;                                               // 0x005c312c: sll $v0, $v0, 2
    v0 = v0 + 0xc4;                                             // 0x005c3130: addiu $v0, $v0, 0xc4
    a1 = (int64_t)v0 << 0x30;                                   // 0x005c3134: dsll32 $a1, $v0, 0x10
    func_005c43f0();  // 5c43f0                                 // 0x005c3138: jal 0x5c43f0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c313c: dsra32 $a1, $a1, 0x10
    s2 = s2 + 1;                                                // 0x005c3140: addiu $s2, $s2, 1
label_0x5c3144:
    s1 = s1 + 1;                                                // 0x005c3144: addiu $s1, $s1, 1
label_0x5c3148:
    s3 = s3 + 1;                                                // 0x005c3148: addiu $s3, $s3, 1
    v0 = (s3 < 0x23) ? 1 : 0;                                   // 0x005c314c: slti $v0, $s3, 0x23
    if (v0 != 0) goto label_0x5c3094;                           // 0x005c3150: bnez $v0, 0x5c3094
    v0 = s3 << 3;                                               // 0x005c3154: sll $v0, $s3, 3
    v0 = 0x8080 << 16;                                          // 0x005c3158: lui $v0, 0x8080
    func_005c4430();  // 5c4430                                 // 0x005c315c: jal 0x5c4430
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c3160: ori $a0, $v0, 0x8080
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c3164: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c3168: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c316c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c3170: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3174: lq $s0, 0($sp)
    return;                                                     // 0x005c3178: jr $ra
    sp = sp + 0x150;                                            // 0x005c317c: addiu $sp, $sp, 0x150
}