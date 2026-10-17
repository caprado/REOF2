void func_001150b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001150b8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x001150bc: sd $s0, 0x50($sp)
    s0 = 0x1f << 16;                                            // 0x001150c0: lui $s0, 0x1f
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001150c4: sd $ra, 0x70($sp)
    v0 = g_001f0338;  // Global at 0x001f0338                   // 0x001150c8: lw $v0, 0x338($s0)
    if (v0 > 0) goto label_0x115140;                            // 0x001150cc: bgtz $v0, 0x115140
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x001150d0: sd $s1, 0x60($sp)
    v0 = 0xff;                                                  // 0x001150d4: addiu $v0, $zero, 0xff
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x001150d8: sw $zero, 0x38($sp)
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x001150dc: sw $v0, 0x34($sp)
    func_001142e0();  // 1142e0                                 // 0x001150e0: jal 0x1142e0
    a0 = sp + 0x30;                                             // 0x001150e4: addiu $a0, $sp, 0x30
    s1 = 0x25 << 16;                                            // 0x001150e8: lui $s1, 0x25
    if (v0 < 0) goto label_0x115140;                            // 0x001150ec: bltz $v0, 0x115140
    g_0024bdb0 = v0;  // Global at 0x0024bdb0                   // 0x001150f0: sw $v0, -0x4250($s1)
    v0 = 0x11 << 16;                                            // 0x001150f4: lui $v0, 0x11
    v1 = 0x25 << 16;                                            // 0x001150f8: lui $v1, 0x25
    a1 = 0x25 << 16;                                            // 0x001150fc: lui $a1, 0x25
    v0 = 0x00114fe0;  // v0 + 0x4fe0                            // 0x00115100: addiu $v0, $v0, 0x4fe0
    v1 = 0x0024b9b0;  // v1 + -0x4650                           // 0x00115104: addiu $v1, $v1, -0x4650
    a1 = 0x002510f0;  // a1 + 0x10f0                            // 0x00115108: addiu $a1, $a1, 0x10f0
    a2 = 0x400;                                                 // 0x0011510c: addiu $a2, $zero, 0x400
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00115110: sw $v0, 4($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x00115114: sw $v1, 8($sp)
    a0 = sp;                                                    // 0x00115118: move $a0, $sp
    *(uint32_t*)((sp) + 0xc) = a2;                              // 0x0011511c: sw $a2, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = a1;                             // 0x00115120: sw $a1, 0x10($sp)
    func_001140e0();  // 1140e0                                 // 0x00115124: jal 0x1140e0
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x00115128: sw $zero, 0x14($sp)
    a0 = v0;                                                    // 0x0011512c: move $a0, $v0
    if (a0 >= 0) goto label_0x115148;                           // 0x00115130: bgez $a0, 0x115148
    g_001f0338 = a0;  // Global at 0x001f0338                   // 0x00115134: sw $a0, 0x338($s0)
    func_001142f0();  // 1142f0                                 // 0x00115138: jal 0x1142f0
    a0 = g_0024bdb0;  // Global at 0x0024bdb0                   // 0x0011513c: lw $a0, -0x4250($s1)
label_0x115140:
    goto label_0x115178;                                        // 0x00115140: b 0x115178
    v0 = -1;                                                    // 0x00115144: addiu $v0, $zero, -1
label_0x115148:
    v0 = 0x25 << 16;                                            // 0x00115148: lui $v0, 0x25
    v1 = 0x0024bdb8;  // v0 + -0x4248                           // 0x0011514c: addiu $v1, $v0, -0x4248
    g_0024bdb8 = 0;  // Global at 0x0024bdb8                    // 0x00115150: sw $zero, -0x4248($v0)
    a1 = v1;                                                    // 0x00115154: move $a1, $v1
    func_00114100();  // 114100                                 // 0x00115158: jal 0x114100
    g_0024bdbc = 0;  // Global at 0x0024bdbc                    // 0x0011515c: sw $zero, 4($v1)
    func_001141d0();  // 1141d0                                 // 0x00115160: jal 0x1141d0
    /* nop */                                                   // 0x00115164: nop 
    a0 = v0;                                                    // 0x00115168: move $a0, $v0
    func_00114170();  // 114170                                 // 0x0011516c: jal 0x114170
    a1 = 1;                                                     // 0x00115170: addiu $a1, $zero, 1
    v0 = g_001f0338;  // Global at 0x001f0338                   // 0x00115174: lw $v0, 0x338($s0)
label_0x115178:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00115178: ld $ra, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x0011517c: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x00115180: ld $s0, 0x50($sp)
    return;                                                     // 0x00115184: jr $ra
    sp = sp + 0x80;                                             // 0x00115188: addiu $sp, $sp, 0x80
}