void func_005568c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005568c0: addiu $sp, $sp, -0x40
    at = 0x64 << 16;                                            // 0x005568c4: lui $at, 0x64
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005568c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005568cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005568d0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005568d4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005568d8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005568dc: move $s1, $a1
    v0 = g_00638c18;  // Global at 0x00638c18                   // 0x005568e0: lbu $v0, -0x73e8($at)
    if (v0 != 0) goto label_0x5569a0;                           // 0x005568e4: bnez $v0, 0x5569a0
    s0 = a2;                                                    // 0x005568e8: move $s0, $a2
    a0 = 0x67 << 16;                                            // 0x005568ec: lui $a0, 0x67
    a1 = 0;                                                     // 0x005568f0: move $a1, $zero
    a0 = 0x0066e415;  // a0 + -0x1beb                           // 0x005568f4: addiu $a0, $a0, -0x1beb
    func_00107c70();  // 107c70                                 // 0x005568f8: jal 0x107c70
    a2 = 0xb;                                                   // 0x005568fc: addiu $a2, $zero, 0xb
    a0 = 0x67 << 16;                                            // 0x00556900: lui $a0, 0x67
    a1 = 0;                                                     // 0x00556904: move $a1, $zero
    a0 = 0x0066b200;  // a0 + -0x4e00                           // 0x00556908: addiu $a0, $a0, -0x4e00
    func_00107c70();  // 107c70                                 // 0x0055690c: jal 0x107c70
    a2 = 0xc0c;                                                 // 0x00556910: addiu $a2, $zero, 0xc0c
    v0 = s2 & 0xff;                                             // 0x00556914: andi $v0, $s2, 0xff
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x00556918: slti $at, $v0, 0xc
    if (at != 0) goto label_0x556928;                           // 0x0055691c: bnez $at, 0x556928
    at = 0x67 << 16;                                            // 0x00556920: lui $at, 0x67
    s2 = 0xb;                                                   // 0x00556924: daddiu $s2, $zero, 0xb
label_0x556928:
    v1 = 0x63 << 16;                                            // 0x00556928: lui $v1, 0x63
    g_0066e414 = s2;  // Global at 0x0066e414                   // 0x0055692c: sb $s2, -0x1bec($at)
    a2 = 0;                                                     // 0x00556930: move $a2, $zero
    at = 0x67 << 16;                                            // 0x00556934: lui $at, 0x67
    a1 = s2 & 0xff;                                             // 0x00556938: andi $a1, $s2, 0xff
    g_0066b200 = s2;  // Global at 0x0066b200                   // 0x0055693c: sb $s2, -0x4e00($at)
    goto label_0x556960;                                        // 0x00556940: b 0x556960
    v1 = 0x00637cc0;  // v1 + 0x7cc0                            // 0x00556944: addiu $v1, $v1, 0x7cc0
label_0x556948:
    v0 = v1 + a2;                                               // 0x00556948: addu $v0, $v1, $a2
    a0 = *(uint8_t*)(a0);                                       // 0x0055694c: lbu $a0, 0($a0)
    at = 3 << 16;                                               // 0x00556950: lui $at, 3
    at = v0 + at;                                               // 0x00556954: addu $at, $v0, $at
    a2 = a2 + 1;                                                // 0x00556958: addiu $a2, $a2, 1
    *(uint8_t*)((at) + 0x6755) = a0;                            // 0x0055695c: sb $a0, 0x6755($at)
label_0x556960:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x00556960: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x556948;                           // 0x00556964: bnez $v0, 0x556948
    a0 = s1 + a2;                                               // 0x00556968: addu $a0, $s1, $a2
    at = 0x64 << 16;                                            // 0x0055696c: lui $at, 0x64
    v0 = 1;                                                     // 0x00556970: addiu $v0, $zero, 1
    g_00638bfc = s0;  // Global at 0x00638bfc                   // 0x00556974: sw $s0, -0x7404($at)
    at = 0x64 << 16;                                            // 0x00556978: lui $at, 0x64
    g_00638c18 = v0;  // Global at 0x00638c18                   // 0x0055697c: sb $v0, -0x73e8($at)
    v0 = 0x55 << 16;                                            // 0x00556980: lui $v0, 0x55
    at = 0x64 << 16;                                            // 0x00556984: lui $at, 0x64
    v0 = 0x00557090;  // v0 + 0x7090                            // 0x00556988: addiu $v0, $v0, 0x7090
    g_00638bf8 = v0;  // Global at 0x00638bf8                   // 0x0055698c: sw $v0, -0x7408($at)
    at = 0x64 << 16;                                            // 0x00556990: lui $at, 0x64
    v0 = 0;                                                     // 0x00556994: move $v0, $zero
    goto label_0x5569a4;                                        // 0x00556998: b 0x5569a4
    g_00638c19 = 0;  // Global at 0x00638c19                    // 0x0055699c: sb $zero, -0x73e7($at)
label_0x5569a0:
    v0 = -1;                                                    // 0x005569a0: addiu $v0, $zero, -1
label_0x5569a4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005569a4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005569a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005569ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005569b0: lq $s0, 0($sp)
    return;                                                     // 0x005569b4: jr $ra
    sp = sp + 0x40;                                             // 0x005569b8: addiu $sp, $sp, 0x40
}