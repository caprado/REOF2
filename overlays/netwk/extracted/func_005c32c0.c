void func_005c32c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005c32c0: addiu $sp, $sp, -0x90
    *(uint64_t*)(sp) = ra;                                      // 0x005c32c4: sd $ra, 0($sp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c32c8: lw $v0, -0x5c20($gp)
    a0 = v0 + 0x4bc;                                            // 0x005c32cc: addiu $a0, $v0, 0x4bc
    v0 = *(uint8_t*)((v0) + 0x4bc);                             // 0x005c32d0: lbu $v0, 0x4bc($v0)
    if (v0 != 0) goto label_0x5c32f8;                           // 0x005c32d4: bnez $v0, 0x5c32f8
    a1 = sp + 0x10;                                             // 0x005c32d8: addiu $a1, $sp, 0x10
    a2 = 0x60 << 16;                                            // 0x005c32dc: lui $a2, 0x60
    a0 = 0x115;                                                 // 0x005c32e0: addiu $a0, $zero, 0x115
    a1 = 0xc4;                                                  // 0x005c32e4: addiu $a1, $zero, 0xc4
    func_005c43f0();  // 5c43f0                                 // 0x005c32e8: jal 0x5c43f0
    a2 = 0x005fc640;  // a2 + -0x39c0                           // 0x005c32ec: addiu $a2, $a2, -0x39c0
    goto label_0x5c3324;                                        // 0x005c32f0: b 0x5c3324
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c32f4: lw $v0, -0x5c20($gp)
label_0x5c32f8:
    func_005c6698();  // 5c6698                                 // 0x005c32f8: jal 0x5c6698
    a2 = 0x20;                                                  // 0x005c32fc: addiu $a2, $zero, 0x20
    a0 = sp + 0x50;                                             // 0x005c3300: addiu $a0, $sp, 0x50
    a1 = sp + 0x10;                                             // 0x005c3304: addiu $a1, $sp, 0x10
    func_005c4550();  // 5c4550                                 // 0x005c3308: jal 0x5c4550
    a2 = 0x18;                                                  // 0x005c330c: addiu $a2, $zero, 0x18
    a0 = 0x115;                                                 // 0x005c3310: addiu $a0, $zero, 0x115
    a1 = 0xc4;                                                  // 0x005c3314: addiu $a1, $zero, 0xc4
    func_005c43f0();  // 5c43f0                                 // 0x005c3318: jal 0x5c43f0
    a2 = sp + 0x50;                                             // 0x005c331c: addiu $a2, $sp, 0x50
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3320: lw $v0, -0x5c20($gp)
label_0x5c3324:
    a0 = v0 + 0x6bc;                                            // 0x005c3324: addiu $a0, $v0, 0x6bc
    v0 = *(uint8_t*)((v0) + 0x6bc);                             // 0x005c3328: lbu $v0, 0x6bc($v0)
    if (v0 != 0) goto label_0x5c334c;                           // 0x005c332c: bnez $v0, 0x5c334c
    a2 = 0x60 << 16;                                            // 0x005c3330: lui $a2, 0x60
    a0 = 0x115;                                                 // 0x005c3334: addiu $a0, $zero, 0x115
    a1 = 0xfc;                                                  // 0x005c3338: addiu $a1, $zero, 0xfc
    func_005c43f0();  // 5c43f0                                 // 0x005c333c: jal 0x5c43f0
    a2 = 0x005fc660;  // a2 + -0x39a0                           // 0x005c3340: addiu $a2, $a2, -0x39a0
    goto label_0x5c33d8;                                        // 0x005c3344: b 0x5c33d8
    ra = *(int64_t*)(sp);                                       // 0x005c3348: ld $ra, 0($sp)
label_0x5c334c:
    func_005c4540();  // 5c4540                                 // 0x005c334c: jal 0x5c4540
    /* nop */                                                   // 0x005c3350: nop 
    at = (v0 < 0x19) ? 1 : 0;                                   // 0x005c3354: slti $at, $v0, 0x19
    if (at != 0) goto label_0x5c3398;                           // 0x005c3358: bnez $at, 0x5c3398
    a1 = 0;                                                     // 0x005c335c: move $a1, $zero
    a0 = 0x15;                                                  // 0x005c3360: addiu $a0, $zero, 0x15
    v1 = 0x2a;                                                  // 0x005c3364: addiu $v1, $zero, 0x2a
label_0x5c3368:
    v0 = a0 + sp;                                               // 0x005c3368: addu $v0, $a0, $sp
    a0 = a0 + -1;                                               // 0x005c336c: addiu $a0, $a0, -1
    *(uint8_t*)((v0) + 0x50) = v1;                              // 0x005c3370: sb $v1, 0x50($v0)
    /* nop */                                                   // 0x005c3374: nop 
    /* nop */                                                   // 0x005c3378: nop 
    if (a0 >= 0) goto label_0x5c3368;                           // 0x005c337c: bgez $a0, 0x5c3368
    /* nop */                                                   // 0x005c3380: nop 
    v0 = 0x2e;                                                  // 0x005c3384: addiu $v0, $zero, 0x2e
    *(uint8_t*)((sp) + 0x68) = 0;                               // 0x005c3388: sb $zero, 0x68($sp)
    *(uint8_t*)((sp) + 0x66) = v0;                              // 0x005c338c: sb $v0, 0x66($sp)
    goto label_0x5c33c4;                                        // 0x005c3390: b 0x5c33c4
    *(uint8_t*)((sp) + 0x67) = v0;                              // 0x005c3394: sb $v0, 0x67($sp)
label_0x5c3398:
    goto label_0x5c33ac;                                        // 0x005c3398: b 0x5c33ac
    a0 = 0x2a;                                                  // 0x005c339c: addiu $a0, $zero, 0x2a
label_0x5c33a0:
    v1 = a1 + sp;                                               // 0x005c33a0: addu $v1, $a1, $sp
    *(uint8_t*)((v1) + 0x50) = a0;                              // 0x005c33a4: sb $a0, 0x50($v1)
    a1 = a1 + 1;                                                // 0x005c33a8: addiu $a1, $a1, 1
label_0x5c33ac:
    v1 = (a1 < v0) ? 1 : 0;                                     // 0x005c33ac: slt $v1, $a1, $v0
    /* nop */                                                   // 0x005c33b0: nop 
    if (v1 != 0) goto label_0x5c33a0;                           // 0x005c33b4: bnez $v1, 0x5c33a0
    /* nop */                                                   // 0x005c33b8: nop 
    v0 = a1 + sp;                                               // 0x005c33bc: addu $v0, $a1, $sp
    *(uint8_t*)((v0) + 0x50) = 0;                               // 0x005c33c0: sb $zero, 0x50($v0)
label_0x5c33c4:
    a0 = 0x115;                                                 // 0x005c33c4: addiu $a0, $zero, 0x115
    a1 = 0xfc;                                                  // 0x005c33c8: addiu $a1, $zero, 0xfc
    func_005c43f0();  // 5c43f0                                 // 0x005c33cc: jal 0x5c43f0
    a2 = sp + 0x50;                                             // 0x005c33d0: addiu $a2, $sp, 0x50
    ra = *(int64_t*)(sp);                                       // 0x005c33d4: ld $ra, 0($sp)
label_0x5c33d8:
    return;                                                     // 0x005c33d8: jr $ra
    sp = sp + 0x90;                                             // 0x005c33dc: addiu $sp, $sp, 0x90
}