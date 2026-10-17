void func_00569450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00569450: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x00569454: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00569458: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056945c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00569460: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5694b8;                          // 0x00569464: beq $v1, $v0, 0x5694b8
    s0 = a0;                                                    // 0x00569468: move $s0, $a0
    v0 = 2;                                                     // 0x0056946c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5694bc;                          // 0x00569470: beq $v1, $v0, 0x5694bc
    a0 = s0;                                                    // 0x00569474: move $a0, $s0
    if (v1 == 0) goto label_0x569488;                           // 0x00569478: beqz $v1, 0x569488
    /* nop */                                                   // 0x0056947c: nop 
    goto label_0x569518;                                        // 0x00569480: b 0x569518
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00569484: ld $ra, 0x10($sp)
label_0x569488:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00569488: lw $a0, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x0056948c: lui $v0, 0xff7f
    v1 = 0xff7fffff;  // v0 | 0xffff                            // 0x00569490: ori $v1, $v0, 0xffff
    v0 = 0x73 << 16;                                            // 0x00569494: lui $v0, 0x73
    v0 = 0x00729050;  // v0 + -0x6fb0                           // 0x00569498: addiu $v0, $v0, -0x6fb0
    v1 = a0 & v1;                                               // 0x0056949c: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x005694a0: sw $v1, 0xbbc($s0)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005694a4: lbu $v1, 0xbb0($s0)
    v0 = v0 + v1;                                               // 0x005694a8: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005694ac: lb $v0, 0($v0)
    goto label_0x569514;                                        // 0x005694b0: b 0x569514
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005694b4: sb $v0, 0xce5($s0)
label_0x5694b8:
    a0 = s0;                                                    // 0x005694b8: move $a0, $s0
label_0x5694bc:
    func_00636960();  // 636960                                 // 0x005694bc: jal 0x636960
    /* nop */                                                   // 0x005694c0: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005694c4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005694c8: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x569514;                            // 0x005694cc: bgtz $v0, 0x569514
    /* nop */                                                   // 0x005694d0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005694d4: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x005694d8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5694f4;                          // 0x005694dc: beq $v1, $v0, 0x5694f4
    v0 = 2;                                                     // 0x005694e0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5694f4;                          // 0x005694e4: beq $v1, $v0, 0x5694f4
    /* nop */                                                   // 0x005694e8: nop 
    goto label_0x569514;                                        // 0x005694ec: b 0x569514
    /* nop */                                                   // 0x005694f0: nop 
label_0x5694f4:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005694f4: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005694f8: slti $at, $v0, 2
    if (at != 0) goto label_0x569514;                           // 0x005694fc: bnez $at, 0x569514
    v0 = 0xa;                                                   // 0x00569500: addiu $v0, $zero, 0xa
    a0 = s0;                                                    // 0x00569504: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00569508: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x0056950c: jal 0x65d140
    a1 = 1;                                                     // 0x00569510: addiu $a1, $zero, 1
label_0x569514:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00569514: ld $ra, 0x10($sp)
label_0x569518:
    v0 = 0;                                                     // 0x00569518: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0056951c: lq $s0, 0($sp)
    return;                                                     // 0x00569520: jr $ra
    sp = sp + 0x20;                                             // 0x00569524: addiu $sp, $sp, 0x20
}