void func_00716260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00716260: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00716264: sd $s1, 8($sp)
    s1 = -1;                                                    // 0x00716268: addiu $s1, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x0071626c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00716270: sd $ra, 0x10($sp)
    v1 = 0x71 << 16;                                            // 0x00716274: lui $v1, 0x71
    v1 = 0x007162c0;  // v1 + 0x62c0                            // 0x00716278: addiu $v1, $v1, 0x62c0
    v0 = g_007162c0;  // Global at 0x007162c0                   // 0x0071627c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x7162a0;                           // 0x00716280: bnez $v0, 0x7162a0
    /* nop */                                                   // 0x00716284: nop 
    a0 = 0x71 << 16;                                            // 0x00716288: lui $a0, 0x71
    a0 = 0x007162d4;  // a0 + 0x62d4                            // 0x0071628c: addiu $a0, $a0, 0x62d4
    a3 = g_007162c8;  // Global at 0x007162c8                   // 0x00716290: lw $a3, 8($v1)
    a1 = g_007162cc;  // Global at 0x007162cc                   // 0x00716294: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00716298: jal 0x714f00
    a2 = g_007162c4;  // Global at 0x007162c4                   // 0x0071629c: lw $a2, 4($v1)
label_0x7162a0:
    goto label_0x7162d4;                                        // 0x007162a0: b 0x7162d4
    /* nop */                                                   // 0x007162a4: nop 
    s1 = t8 + -0xe70;                                           // 0x007162a8: addiu $s1, $t8, -0xe70
    a1 = t1 + fp;                                               // 0x007162ac: add $a1, $t1, $fp
    func_01cabc88();  // 1cabc88                                // 0x007162b0: jal 0x1cabc88
    *(uint8_t*)((t0) + 0x2979) = s0;                            // 0x007162b4: sb $s0, 0x2979($t0)
    func_00294aa0();  // 294aa0                                 // 0x007162b8: jal 0x294aa0
    *(uint64_t*)((fp) + -0x2bbe) = t5;                          // 0x007162bc: sd $t5, -0x2bbe($fp)
    /* nop */                                                   // 0x007162c0: nop 
    s5 = (s7 < 0x624) ? 1 : 0;                                  // 0x007162c4: slti $s5, $s7, 0x624
    /* .word 0xd60792d2 (not an instruction) */                 // 0x007162c8: .word 0xd60792d2
    s5 = (s7 < 0x610) ? 1 : 0;                                  // 0x007162cc: slti $s5, $s7, 0x610
    /* nop */                                                   // 0x007162d0: nop 
label_0x7162d4:
    v0 = 0x74 << 16;                                            // 0x007162d4: lui $v0, 0x74
    s0 = 0x00746a00;  // v0 + 0x6a00                            // 0x007162d8: addiu $s0, $v0, 0x6a00
    s0 = a0 & 0;                                                // 0x007162dc: and $s0, $a0, $zero
    hi = a2;                                                    // 0x007162e0: mthi $a2
    if (t4 == 0) s0 = t4;                                       // 0x007162e4: movz $s0, $t4, $t4
    if (t0 < 0) goto label_0x71a96c;                            // 0x007162e8: bltz $t0, 0x71a96c
    func_00719fe8();  // 719fe8                                 // 0x007162ec: jal 0x719fe8
    /* nop */                                                   // 0x007162f0: nop 
    /* sll to $zero (no effect) */                              // 0x007162f4: sll $zero, $t0, 2
    /* nop */                                                   // 0x007162f8: nop 
    func_006b9038();  // 6b9038                                 // 0x007162fc: jal 0x6b9038
    if (t0 < 0) goto label_0x71a984;                            // 0x00716300: bltz $t0, 0x71a984
    /* .word 0x00c00015 (not an instruction) */                 // 0x00716304: .word 0x00c00015
    goto label_0x716338;                                        // 0x00716308: b 0x716338
    /* nop */                                                   // 0x0071630c: nop 
    s7 = *(int32_t*)((t4) + -0x3a13);                           // 0x00716310: lw $s7, -0x3a13($t4)
    *(uint64_t*)((t1) + 0x5122) = a2;                           // 0x00716314: sd $a2, 0x5122($t1)
    *(uint8_t*)((a3) + -0x4c37) = fp;                           // 0x00716318: sb $fp, -0x4c37($a3)
    *(uint8_t*)((s1) + -0x175f) = t0;                           // 0x0071631c: sb $t0, -0x175f($s1)
    t2 = s0 + s6;                                               // 0x00716320: add $t2, $s0, $s6
    v0 = a2 + t0;                                               // 0x00716324: add $v0, $a2, $t0
    s5 = (s7 < 0x642) ? 1 : 0;                                  // 0x00716328: slti $s5, $s7, 0x642
    /* .word 0xd60792d3 (not an instruction) */                 // 0x0071632c: .word 0xd60792d3
    s5 = (s7 < 0x676) ? 1 : 0;                                  // 0x00716330: slti $s5, $s7, 0x676
    /* nop */                                                   // 0x00716334: nop 
label_0x716338:
    v0 = 0x71 << 16;                                            // 0x00716338: lui $v0, 0x71
    v0 = 0x00716328;  // v0 + 0x6328                            // 0x0071633c: addiu $v0, $v0, 0x6328
    a0 = 0x71 << 16;                                            // 0x00716340: lui $a0, 0x71
    a0 = 0x00716308;  // a0 + 0x6308                            // 0x00716344: addiu $a0, $a0, 0x6308
    a3 = g_0071632c;  // Global at 0x0071632c                   // 0x00716348: lw $a3, 4($v0)
    a1 = g_00716330;  // Global at 0x00716330                   // 0x0071634c: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00716350: jal 0x714f00
    a2 = g_00716328;  // Global at 0x00716328                   // 0x00716354: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00716358: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x0071635c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00716360: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00716364: ld $ra, 0x10($sp)
    return;                                                     // 0x00716368: jr $ra
    sp = sp + 0x20;                                             // 0x0071636c: addiu $sp, $sp, 0x20
}