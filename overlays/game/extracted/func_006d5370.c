void func_006d5370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d5370: addiu $sp, $sp, -0x30
    v1 = 0x50;                                                  // 0x006d5374: addiu $v1, $zero, 0x50
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d5378: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d537c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d5380: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006d5384: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006d5388: lhu $a0, 0x1e2($a0)
    if (a0 == v1) goto label_0x6d53b4;                          // 0x006d538c: beq $a0, $v1, 0x6d53b4
    v1 = a1 & 0xff;                                             // 0x006d5390: andi $v1, $a1, 0xff
    v1 = 0x56;                                                  // 0x006d5394: addiu $v1, $zero, 0x56
    if (a0 == v1) goto label_0x6d53b0;                          // 0x006d5398: beq $a0, $v1, 0x6d53b0
    v1 = 4;                                                     // 0x006d539c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6d53b0;                          // 0x006d53a0: beq $a0, $v1, 0x6d53b0
    /* nop */                                                   // 0x006d53a4: nop 
    goto label_0x6d5498;                                        // 0x006d53a8: b 0x6d5498
    *(uint16_t*)((s0) + 0xd68) = 0;                             // 0x006d53ac: sh $zero, 0xd68($s0)
label_0x6d53b0:
    v1 = a1 & 0xff;                                             // 0x006d53b0: andi $v1, $a1, 0xff
label_0x6d53b4:
    v1 = v1 << 1;                                               // 0x006d53b4: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x006d53b8: addu $v1, $v1, $s0
    v1 = *(int16_t*)((v1) + 0xc00);                             // 0x006d53bc: lh $v1, 0xc00($v1)
    at = (v1 < 0xfa) ? 1 : 0;                                   // 0x006d53c0: slti $at, $v1, 0xfa
    if (at == 0) goto label_0x6d53d4;                           // 0x006d53c4: beqz $at, 0x6d53d4
    /* nop */                                                   // 0x006d53c8: nop 
    goto label_0x6d5498;                                        // 0x006d53cc: b 0x6d5498
    *(uint16_t*)((s0) + 0xd68) = 0;                             // 0x006d53d0: sh $zero, 0xd68($s0)
label_0x6d53d4:
    func_006d4dd0();  // 6d4dd0                                 // 0x006d53d4: jal 0x6d4dd0
    a1 = s0 + 0x38;                                             // 0x006d53d8: addiu $a1, $s0, 0x38
    s1 = (int64_t)v0 << 0x38;                                   // 0x006d53dc: dsll32 $s1, $v0, 0x18
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d53e0: lw $v0, -0x5e8c($gp)
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006d53e4: dsra32 $s1, $s1, 0x18
    a0 = *(uint16_t*)((v0) + 0x1e2);                            // 0x006d53e8: lhu $a0, 0x1e2($v0)
    func_006d4dd0();  // 6d4dd0                                 // 0x006d53ec: jal 0x6d4dd0
    a1 = v0 + 0x38;                                             // 0x006d53f0: addiu $a1, $v0, 0x38
    a1 = (int64_t)s1 << 0x38;                                   // 0x006d53f4: dsll32 $a1, $s1, 0x18
    a2 = (int64_t)v0 << 0x38;                                   // 0x006d53f8: dsll32 $a2, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006d53fc: dsra32 $a1, $a1, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006d5400: dsra32 $a2, $a2, 0x18
    if (a1 != a2) goto label_0x6d5414;                          // 0x006d5404: bne $a1, $a2, 0x6d5414
    /* nop */                                                   // 0x006d5408: nop 
    goto label_0x6d5498;                                        // 0x006d540c: b 0x6d5498
    *(uint16_t*)((s0) + 0xd68) = 0;                             // 0x006d5410: sh $zero, 0xd68($s0)
label_0x6d5414:
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006d5414: lhu $a0, 0x1e2($s0)
    v1 = 0x50;                                                  // 0x006d5418: addiu $v1, $zero, 0x50
    if (a0 == v1) goto label_0x6d5434;                          // 0x006d541c: beq $a0, $v1, 0x6d5434
    v1 = 1;                                                     // 0x006d5420: addiu $v1, $zero, 1
    v1 = 4;                                                     // 0x006d5424: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6d5464;                          // 0x006d5428: bne $a0, $v1, 0x6d5464
    /* nop */                                                   // 0x006d542c: nop 
    v1 = 1;                                                     // 0x006d5430: addiu $v1, $zero, 1
label_0x6d5434:
    if (a1 != v1) goto label_0x6d544c;                          // 0x006d5434: bne $a1, $v1, 0x6d544c
    v1 = 2;                                                     // 0x006d5438: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x006d543c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x6d545c;                          // 0x006d5440: beq $a2, $v1, 0x6d545c
    /* nop */                                                   // 0x006d5444: nop 
    v1 = 2;                                                     // 0x006d5448: addiu $v1, $zero, 2
label_0x6d544c:
    if (a1 != v1) goto label_0x6d5464;                          // 0x006d544c: bne $a1, $v1, 0x6d5464
    v1 = 1;                                                     // 0x006d5450: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x6d5464;                          // 0x006d5454: bne $a2, $v1, 0x6d5464
    /* nop */                                                   // 0x006d5458: nop 
label_0x6d545c:
    goto label_0x6d5498;                                        // 0x006d545c: b 0x6d5498
    *(uint16_t*)((s0) + 0xd68) = 0;                             // 0x006d5460: sh $zero, 0xd68($s0)
label_0x6d5464:
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d5464: lbu $a0, -0x5f20($gp)
    a1 = 0x12c;                                                 // 0x006d5468: addiu $a1, $zero, 0x12c
    v1 = *(int16_t*)((s0) + 0xd68);                             // 0x006d546c: lh $v1, 0xd68($s0)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006d5470: div $zero, $a1, $a0
    v1 = v1 + 1;                                                // 0x006d5474: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xd68) = v1;                            // 0x006d5478: sh $v1, 0xd68($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d547c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d5480: dsra32 $v1, $v1, 0x10
    a0 = lo;                                                    // 0x006d5484: mflo $a0
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006d5488: slt $v1, $v1, $a0
    if (v1 != 0) goto label_0x6d5498;                           // 0x006d548c: bnez $v1, 0x6d5498
    /* nop */                                                   // 0x006d5490: nop 
    *(uint16_t*)((s0) + 0xd68) = a0;                            // 0x006d5494: sh $a0, 0xd68($s0)
label_0x6d5498:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d5498: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d549c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d54a0: lq $s0, 0($sp)
    return;                                                     // 0x006d54a4: jr $ra
    sp = sp + 0x30;                                             // 0x006d54a8: addiu $sp, $sp, 0x30
}