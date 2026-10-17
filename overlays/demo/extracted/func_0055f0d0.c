void func_0055f0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055f0d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055f0d4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055f0d8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f0dc: sq $s1, 0x10($sp)
    func_001c1ca0();  // 1c1ca0                                 // 0x0055f0e0: jal 0x1c1ca0
    *(vec128_t*)(sp) = s0;                                      // 0x0055f0e4: sq $s0, 0($sp)
    a0 = 0x57 << 16;                                            // 0x0055f0e8: lui $a0, 0x57
    s0 = v0;                                                    // 0x0055f0ec: move $s0, $v0
    a0 = 0x0056b020;  // a0 + -0x4fe0                           // 0x0055f0f0: addiu $a0, $a0, -0x4fe0
    a1 = 6;                                                     // 0x0055f0f4: addiu $a1, $zero, 6
    func_0055f750();  // 55f750                                 // 0x0055f0f8: jal 0x55f750
    a2 = -1;                                                    // 0x0055f0fc: addiu $a2, $zero, -1
    a2 = g_002496b4;  // Global at 0x002496b4 (gp-0x7a3c)       // 0x0055f100: lw $a2, -0x7a3c($gp)
    a0 = 0x57 << 16;                                            // 0x0055f104: lui $a0, 0x57
    a0 = 0x0056b068;  // a0 + -0x4f98                           // 0x0055f108: addiu $a0, $a0, -0x4f98
    func_0055f750();  // 55f750                                 // 0x0055f10c: jal 0x55f750
    a1 = 1;                                                     // 0x0055f110: addiu $a1, $zero, 1
    at = 0x31 << 16;                                            // 0x0055f114: lui $at, 0x31
    v0 = g_00313867;  // Global at 0x00313867                   // 0x0055f118: lbu $v0, 0x3867($at)
    if (v0 != 0) goto label_0x55f140;                           // 0x0055f11c: bnez $v0, 0x55f140
    a0 = 0x57 << 16;                                            // 0x0055f120: lui $a0, 0x57
    a0 = 0x57 << 16;                                            // 0x0055f124: lui $a0, 0x57
    a1 = 1;                                                     // 0x0055f128: addiu $a1, $zero, 1
    a0 = 0x0056b074;  // a0 + -0x4f8c                           // 0x0055f12c: addiu $a0, $a0, -0x4f8c
    func_0055f750();  // 55f750                                 // 0x0055f130: jal 0x55f750
    a2 = -1;                                                    // 0x0055f134: addiu $a2, $zero, -1
    goto label_0x55f150;                                        // 0x0055f138: b 0x55f150
    /* nop */                                                   // 0x0055f13c: nop 
label_0x55f140:
    a1 = 1;                                                     // 0x0055f140: addiu $a1, $zero, 1
    a0 = 0x0056b080;  // a0 + -0x4f80                           // 0x0055f144: addiu $a0, $a0, -0x4f80
    func_0055f750();  // 55f750                                 // 0x0055f148: jal 0x55f750
    a2 = -1;                                                    // 0x0055f14c: addiu $a2, $zero, -1
label_0x55f150:
    a0 = 0x57 << 16;                                            // 0x0055f150: lui $a0, 0x57
    a1 = 0xa;                                                   // 0x0055f154: addiu $a1, $zero, 0xa
    a0 = 0x0056b08c;  // a0 + -0x4f74                           // 0x0055f158: addiu $a0, $a0, -0x4f74
    func_0055f750();  // 55f750                                 // 0x0055f15c: jal 0x55f750
    a2 = -1;                                                    // 0x0055f160: addiu $a2, $zero, -1
    func_001b5010();  // 1b5010                                 // 0x0055f164: jal 0x1b5010
    a0 = -2;                                                    // 0x0055f168: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x0055f16c: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055f170: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x0055f174: jal 0x1b5040
    a0 = 0;                                                     // 0x0055f178: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0055f17c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055f180: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055f184: ori $a0, $v0, 0x8080
    s1 = 0;                                                     // 0x0055f188: move $s1, $zero
label_0x55f18c:
    at = 0x31 << 16;                                            // 0x0055f18c: lui $at, 0x31
    v0 = 1;                                                     // 0x0055f190: addiu $v0, $zero, 1
    v1 = g_00313867;  // Global at 0x00313867                   // 0x0055f194: lbu $v1, 0x3867($at)
    if (v1 != v0) goto label_0x55f1b0;                          // 0x0055f198: bne $v1, $v0, 0x55f1b0
    /* nop */                                                   // 0x0055f19c: nop 
    if (s1 != v0) goto label_0x55f1bc;                          // 0x0055f1a0: bne $s1, $v0, 0x55f1bc
    /* nop */                                                   // 0x0055f1a4: nop 
    goto label_0x55f1e8;                                        // 0x0055f1a8: b 0x55f1e8
    s1 = s1 + 1;                                                // 0x0055f1ac: addiu $s1, $s1, 1
label_0x55f1b0:
    v0 = 2;                                                     // 0x0055f1b0: addiu $v0, $zero, 2
    if (s1 == v0) goto label_0x55f1e4;                          // 0x0055f1b4: beq $s1, $v0, 0x55f1e4
    /* nop */                                                   // 0x0055f1b8: nop 
label_0x55f1bc:
    v0 = 0x57 << 16;                                            // 0x0055f1bc: lui $v0, 0x57
    s2 = s1 << 2;                                               // 0x0055f1c0: sll $s2, $s1, 2
    v0 = 0x0056b010;  // v0 + -0x4ff0                           // 0x0055f1c4: addiu $v0, $v0, -0x4ff0
    v0 = v0 + s2;                                               // 0x0055f1c8: addu $v0, $v0, $s2
    a1 = *(int16_t*)((v0) + 2);                                 // 0x0055f1cc: lh $a1, 2($v0)
    func_001b4ff0();  // 1b4ff0                                 // 0x0055f1d0: jal 0x1b4ff0
    a0 = *(int16_t*)(v0);                                       // 0x0055f1d4: lh $a0, 0($v0)
    v0 = s0 + s2;                                               // 0x0055f1d8: addu $v0, $s0, $s2
    func_001b5090();  // 1b5090                                 // 0x0055f1dc: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x0055f1e0: lw $a0, 0($v0)
label_0x55f1e4:
    s1 = s1 + 1;                                                // 0x0055f1e4: addiu $s1, $s1, 1
label_0x55f1e8:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0055f1e8: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x55f18c;                           // 0x0055f1ec: bnez $v0, 0x55f18c
    /* nop */                                                   // 0x0055f1f0: nop 
    func_001b4fd0();  // 1b4fd0                                 // 0x0055f1f4: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055f1f8: addiu $a0, $zero, 0x14
    a0 = 0x88;                                                  // 0x0055f1fc: addiu $a0, $zero, 0x88
    func_001b4ff0();  // 1b4ff0                                 // 0x0055f200: jal 0x1b4ff0
    a1 = 0xd4;                                                  // 0x0055f204: addiu $a1, $zero, 0xd4
    at = 0x31 << 16;                                            // 0x0055f208: lui $at, 0x31
    v0 = g_00313867;  // Global at 0x00313867                   // 0x0055f20c: lbu $v0, 0x3867($at)
    v0 = v0 << 3;                                               // 0x0055f210: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x0055f214: addu $v0, $v0, $s0
    func_001b5090();  // 1b5090                                 // 0x0055f218: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x0055f21c: lw $a0, 0x10($v0)
    at = 0x31 << 16;                                            // 0x0055f220: lui $at, 0x31
    v0 = g_00313867;  // Global at 0x00313867                   // 0x0055f224: lbu $v0, 0x3867($at)
    v0 = v0 << 3;                                               // 0x0055f228: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x0055f22c: addu $v0, $v0, $s0
    func_001b5090();  // 1b5090                                 // 0x0055f230: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x0055f234: lw $a0, 0x14($v0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055f238: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f23c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f240: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f244: lq $s0, 0($sp)
    return;                                                     // 0x0055f248: jr $ra
    sp = sp + 0x40;                                             // 0x0055f24c: addiu $sp, $sp, 0x40
}