void func_00614320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x00614320: addiu $sp, $sp, -0x30
    v0 = 0x76 << 16;                                            // 0x00614324: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00614328: sd $ra, 0x20($sp)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0061432c: addiu $v0, $v0, 0x675
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00614330: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00614334: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00614338: lbu $a1, 0xbb0($a0)
    v1 = a1 << 1;                                               // 0x0061433c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00614340: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x00614344: sll $v1, $v1, 5
    a1 = v0 + v1;                                               // 0x00614348: addu $a1, $v0, $v1
    v1 = *(uint8_t*)(a1);                                       // 0x0061434c: lbu $v1, 0($a1)
    v0 = v1 & 0x20;                                             // 0x00614350: andi $v0, $v1, 0x20
    if (v0 != 0) goto label_0x614364;                           // 0x00614354: bnez $v0, 0x614364
    s1 = a0;                                                    // 0x00614358: move $s1, $a0
    goto label_0x614488;                                        // 0x0061435c: b 0x614488
    v0 = 0;                                                     // 0x00614360: move $v0, $zero
label_0x614364:
    v1 = v1 & 0xdf;                                             // 0x00614364: andi $v1, $v1, 0xdf
    v0 = 0x73 << 16;                                            // 0x00614368: lui $v0, 0x73
    *(uint8_t*)(a1) = v1;                                       // 0x0061436c: sb $v1, 0($a1)
    v0 = 0x00737a90;  // v0 + 0x7a90                            // 0x00614370: addiu $v0, $v0, 0x7a90
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00614374: lbu $v1, 3($s1)
    v0 = v0 + v1;                                               // 0x00614378: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0061437c: lbu $v0, 0($v0)
    s0 = (int64_t)v0 << 0x30;                                   // 0x00614380: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00614384: dsra32 $s0, $s0, 0x10
    if (s0 != 0) goto label_0x614398;                           // 0x00614388: bnez $s0, 0x614398
    v0 = 0;                                                     // 0x0061438c: move $v0, $zero
    goto label_0x61448c;                                        // 0x00614390: b 0x61448c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00614394: ld $ra, 0x20($sp)
label_0x614398:
    func_00613780();  // 613780                                 // 0x00614398: jal 0x613780
    /* nop */                                                   // 0x0061439c: nop 
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006143a0: lbu $a1, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x006143a4: addiu $v1, $zero, 0x3c
    a0 = 0x48 << 16;                                            // 0x006143a8: lui $a0, 0x48
    v0 = 0x12c;                                                 // 0x006143ac: addiu $v0, $zero, 0x12c
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006143b0: addiu $a0, $a0, -0x42d0
    lo = v1 / a1; hi = v1 % a1;                                 // 0x006143b4: div $zero, $v1, $a1
    /* nop */                                                   // 0x006143b8: nop 
    /* nop */                                                   // 0x006143bc: nop 
    v1 = lo;                                                    // 0x006143c0: mflo $v1
    lo1 = v0 / a1; hi1 = v0 % a1;                               // 0x006143c4: div1 $zero, $v0, $a1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006143c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006143cc: dsra32 $v1, $v1, 0x10
    v0 = lo1;                                                   // 0x006143d0: mflo1 $v0
    v1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x006143d4: mult $v1, $s0, $v1
    *(uint16_t*)((s1) + 0xc4e) = v1;                            // 0x006143d8: sh $v1, 0xc4e($s1)
    *(uint16_t*)((s1) + 0xc50) = v0;                            // 0x006143dc: sh $v0, 0xc50($s1)
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x006143e0: lw $v0, 0xcb0($s1)
    v0 = v0 | 0x20;                                             // 0x006143e4: ori $v0, $v0, 0x20
    *(uint32_t*)((s1) + 0xcb0) = v0;                            // 0x006143e8: sw $v0, 0xcb0($s1)
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006143ec: lbu $v1, 0xc43($s1)
    v0 = v1 << 4;                                               // 0x006143f0: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x006143f4: addu $v0, $v0, $v1
    v0 = v0 << 8;                                               // 0x006143f8: sll $v0, $v0, 8
    v1 = a0 + v0;                                               // 0x006143fc: addu $v1, $a0, $v0
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x00614400: lbu $v0, 2($v1)
    if (v0 != 0) goto label_0x61442c;                           // 0x00614404: bnez $v0, 0x61442c
    /* nop */                                                   // 0x00614408: nop 
    v1 = *(uint8_t*)((v1) + 6);                                 // 0x0061440c: lbu $v1, 6($v1)
    v0 = v1 << 4;                                               // 0x00614410: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x00614414: addu $v0, $v0, $v1
    v0 = v0 << 8;                                               // 0x00614418: sll $v0, $v0, 8
    v0 = a0 + v0;                                               // 0x0061441c: addu $v0, $a0, $v0
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00614420: sw $v0, 0x24($s1)
    goto label_0x61445c;                                        // 0x00614424: b 0x61445c
    *(uint8_t*)((s1) + 0xc42) = 0;                              // 0x00614428: sb $zero, 0xc42($s1)
label_0x61442c:
    a1 = *(uint8_t*)((v1) + 6);                                 // 0x0061442c: lbu $a1, 6($v1)
    v0 = 1;                                                     // 0x00614430: addiu $v0, $zero, 1
    a0 = a1 << 3;                                               // 0x00614434: sll $a0, $a1, 3
    v1 = 0x3f << 16;                                            // 0x00614438: lui $v1, 0x3f
    a1 = a0 - a1;                                               // 0x0061443c: subu $a1, $a0, $a1
    v1 = 0x003ec2a0;  // v1 + -0x3d60                           // 0x00614440: addiu $v1, $v1, -0x3d60
    a0 = a1 << 2;                                               // 0x00614444: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x00614448: addu $a0, $a1, $a0
    a0 = a0 << 7;                                               // 0x0061444c: sll $a0, $a0, 7
    v1 = v1 + a0;                                               // 0x00614450: addu $v1, $v1, $a0
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00614454: sw $v1, 0x24($s1)
    *(uint8_t*)((s1) + 0xc42) = v0;                             // 0x00614458: sb $v0, 0xc42($s1)
label_0x61445c:
    a1 = *(uint8_t*)((s1) + 0xc42);                             // 0x0061445c: lbu $a1, 0xc42($s1)
    a2 = 0x1fff;                                                // 0x00614460: addiu $a2, $zero, 0x1fff
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x00614464: lbu $v1, 0xc43($s1)
    v0 = 1;                                                     // 0x00614468: addiu $v0, $zero, 1
    a0 = a1 << 2;                                               // 0x0061446c: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x00614470: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x00614474: sll $v1, $v1, 1
    a0 = a0 << 2;                                               // 0x00614478: sll $a0, $a0, 2
    a0 = a0 + s1;                                               // 0x0061447c: addu $a0, $a0, $s1
    v1 = v1 + a0;                                               // 0x00614480: addu $v1, $v1, $a0
    *(uint16_t*)((v1) + 0xc00) = a2;                            // 0x00614484: sh $a2, 0xc00($v1)
label_0x614488:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00614488: ld $ra, 0x20($sp)
label_0x61448c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061448c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00614490: lq $s0, 0($sp)
    return;                                                     // 0x00614494: jr $ra
    sp = sp + 0x30;                                             // 0x00614498: addiu $sp, $sp, 0x30
}