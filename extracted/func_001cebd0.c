void func_001cebd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x001cebd0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x001cebd4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001cebd8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001cebdc: sq $s4, 0x40($sp)
    s5 = a3;                                                    // 0x001cebe0: move $s5, $a3
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001cebe4: sq $s3, 0x30($sp)
    s4 = t0;                                                    // 0x001cebe8: move $s4, $t0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001cebec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001cebf0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001cebf4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001cebf8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x001cebfc: move $s1, $a1
    if (s5 != 0) goto label_0x1cecb0;                           // 0x001cec00: bnez $s5, 0x1cecb0
    s0 = a2;                                                    // 0x001cec04: move $s0, $a2
    if (s4 != 0) goto label_0x1cec54;                           // 0x001cec08: bnez $s4, 0x1cec54
    s3 = 0;                                                     // 0x001cec0c: move $s3, $zero
    goto label_0x1cec38;                                        // 0x001cec10: b 0x1cec38
    a0 = s2;                                                    // 0x001cec14: move $a0, $s2
label_0x1cec18:
    /* nop */                                                   // 0x001cec18: nop 
    /* nop */                                                   // 0x001cec1c: nop 
    /* nop */                                                   // 0x001cec20: nop 
    /* nop */                                                   // 0x001cec24: nop 
    /* nop */                                                   // 0x001cec28: nop 
    /* nop */                                                   // 0x001cec2c: nop 
    /* nop */                                                   // 0x001cec30: nop 
    a0 = s2;                                                    // 0x001cec34: move $a0, $s2
label_0x1cec38:
    a1 = s1;                                                    // 0x001cec38: move $a1, $s1
    func_0011c438();  // 11c438                                 // 0x001cec3c: jal 0x11c438
    a2 = s0;                                                    // 0x001cec40: move $a2, $s0
    if (v0 < 0) goto label_0x1cec18;                            // 0x001cec44: bltz $v0, 0x1cec18
    /* nop */                                                   // 0x001cec48: nop 
    goto label_0x1ced58;                                        // 0x001cec4c: b 0x1ced58
    /* nop */                                                   // 0x001cec50: nop 
label_0x1cec54:
    goto label_0x1ceca0;                                        // 0x001cec54: b 0x1ceca0
    v1 = (s3 < s4) ? 1 : 0;                                     // 0x001cec58: slt $v1, $s3, $s4
label_0x1cec5c:
    a1 = s1;                                                    // 0x001cec5c: move $a1, $s1
    func_0011c438();  // 11c438                                 // 0x001cec60: jal 0x11c438
    a2 = s0;                                                    // 0x001cec64: move $a2, $s0
    at = (v0 < 0) ? 1 : 0;                                      // 0x001cec68: slt $at, $v0, $zero
    if (at != 0) goto label_0x1cec7c;                           // 0x001cec6c: bnez $at, 0x1cec7c
    /* nop */                                                   // 0x001cec70: nop 
    goto label_0x1ced5c;                                        // 0x001cec74: b 0x1ced5c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001cec78: ld $ra, 0x60($sp)
label_0x1cec7c:
    /* nop */                                                   // 0x001cec7c: nop 
    /* nop */                                                   // 0x001cec80: nop 
    /* nop */                                                   // 0x001cec84: nop 
    /* nop */                                                   // 0x001cec88: nop 
    /* nop */                                                   // 0x001cec8c: nop 
    /* nop */                                                   // 0x001cec90: nop 
    /* nop */                                                   // 0x001cec94: nop 
    s3 = s3 + 1;                                                // 0x001cec98: addiu $s3, $s3, 1
    v1 = (s3 < s4) ? 1 : 0;                                     // 0x001cec9c: slt $v1, $s3, $s4
label_0x1ceca0:
    if (v1 != 0) goto label_0x1cec5c;                           // 0x001ceca0: bnez $v1, 0x1cec5c
    a0 = s2;                                                    // 0x001ceca4: move $a0, $s2
    goto label_0x1ced58;                                        // 0x001ceca8: b 0x1ced58
    /* nop */                                                   // 0x001cecac: nop 
label_0x1cecb0:
    if (s4 != 0) goto label_0x1ced00;                           // 0x001cecb0: bnez $s4, 0x1ced00
    s3 = 0;                                                     // 0x001cecb4: move $s3, $zero
    goto label_0x1cece0;                                        // 0x001cecb8: b 0x1cece0
    a0 = s2;                                                    // 0x001cecbc: move $a0, $s2
label_0x1cecc0:
    /* nop */                                                   // 0x001cecc0: nop 
    /* nop */                                                   // 0x001cecc4: nop 
    /* nop */                                                   // 0x001cecc8: nop 
    /* nop */                                                   // 0x001ceccc: nop 
    /* nop */                                                   // 0x001cecd0: nop 
    /* nop */                                                   // 0x001cecd4: nop 
    /* nop */                                                   // 0x001cecd8: nop 
    a0 = s2;                                                    // 0x001cecdc: move $a0, $s2
label_0x1cece0:
    a1 = s1;                                                    // 0x001cece0: move $a1, $s1
    a2 = s0;                                                    // 0x001cece4: move $a2, $s0
    func_0011c458();  // 11c458                                 // 0x001cece8: jal 0x11c458
    a3 = s5;                                                    // 0x001cecec: move $a3, $s5
    if (v0 < 0) goto label_0x1cecc0;                            // 0x001cecf0: bltz $v0, 0x1cecc0
    /* nop */                                                   // 0x001cecf4: nop 
    goto label_0x1ced58;                                        // 0x001cecf8: b 0x1ced58
    /* nop */                                                   // 0x001cecfc: nop 
label_0x1ced00:
    goto label_0x1ced50;                                        // 0x001ced00: b 0x1ced50
    v1 = (s3 < s4) ? 1 : 0;                                     // 0x001ced04: slt $v1, $s3, $s4
label_0x1ced08:
    a1 = s1;                                                    // 0x001ced08: move $a1, $s1
    a2 = s0;                                                    // 0x001ced0c: move $a2, $s0
    func_0011c458();  // 11c458                                 // 0x001ced10: jal 0x11c458
    a3 = s5;                                                    // 0x001ced14: move $a3, $s5
    at = (v0 < 0) ? 1 : 0;                                      // 0x001ced18: slt $at, $v0, $zero
    if (at != 0) goto label_0x1ced2c;                           // 0x001ced1c: bnez $at, 0x1ced2c
    /* nop */                                                   // 0x001ced20: nop 
    goto label_0x1ced58;                                        // 0x001ced24: b 0x1ced58
    /* nop */                                                   // 0x001ced28: nop 
label_0x1ced2c:
    /* nop */                                                   // 0x001ced2c: nop 
    /* nop */                                                   // 0x001ced30: nop 
    /* nop */                                                   // 0x001ced34: nop 
    /* nop */                                                   // 0x001ced38: nop 
    /* nop */                                                   // 0x001ced3c: nop 
    /* nop */                                                   // 0x001ced40: nop 
    /* nop */                                                   // 0x001ced44: nop 
    s3 = s3 + 1;                                                // 0x001ced48: addiu $s3, $s3, 1
    v1 = (s3 < s4) ? 1 : 0;                                     // 0x001ced4c: slt $v1, $s3, $s4
label_0x1ced50:
    if (v1 != 0) goto label_0x1ced08;                           // 0x001ced50: bnez $v1, 0x1ced08
    a0 = s2;                                                    // 0x001ced54: move $a0, $s2
label_0x1ced58:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001ced58: ld $ra, 0x60($sp)
label_0x1ced5c:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001ced5c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001ced60: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001ced64: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001ced68: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001ced6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001ced70: lq $s0, 0($sp)
    return;                                                     // 0x001ced74: jr $ra
    sp = sp + 0x70;                                             // 0x001ced78: addiu $sp, $sp, 0x70
}