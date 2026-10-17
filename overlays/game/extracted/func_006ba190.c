void func_006ba190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ba190: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006ba194: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ba198: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ba19c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ba1a0: sq $s0, 0($sp)
    s0 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006ba1a4: lw $s0, -0x5eac($gp)
    s1 = *(int32_t*)((s0) + 0x58c);                             // 0x006ba1a8: lw $s1, 0x58c($s0)
    func_005caa50();  // 5caa50                                 // 0x006ba1ac: jal 0x5caa50
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006ba1b0: lbu $a0, 0x12bd($at)
    if (v0 == 0) goto label_0x6ba200;                           // 0x006ba1b4: beqz $v0, 0x6ba200
    v1 = 4;                                                     // 0x006ba1b8: addiu $v1, $zero, 4
    v1 = 1;                                                     // 0x006ba1bc: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6ba1f8;                          // 0x006ba1c0: beq $v0, $v1, 0x6ba1f8
    v1 = 0x10;                                                  // 0x006ba1c4: addiu $v1, $zero, 0x10
    v1 = 2;                                                     // 0x006ba1c8: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x6ba1f0;                          // 0x006ba1cc: beq $v0, $v1, 0x6ba1f0
    v1 = 0x18;                                                  // 0x006ba1d0: addiu $v1, $zero, 0x18
    v1 = 3;                                                     // 0x006ba1d4: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x6ba1e8;                          // 0x006ba1d8: beq $v0, $v1, 0x6ba1e8
    v1 = 0x20;                                                  // 0x006ba1dc: addiu $v1, $zero, 0x20
    goto label_0x6ba208;                                        // 0x006ba1e0: b 0x6ba208
    *(uint32_t*)((s0) + 0x590) = v0;                            // 0x006ba1e4: sw $v0, 0x590($s0)
label_0x6ba1e8:
    goto label_0x6ba204;                                        // 0x006ba1e8: b 0x6ba204
    *(uint32_t*)((s0) + 0x58c) = v1;                            // 0x006ba1ec: sw $v1, 0x58c($s0)
label_0x6ba1f0:
    goto label_0x6ba204;                                        // 0x006ba1f0: b 0x6ba204
    *(uint32_t*)((s0) + 0x58c) = v1;                            // 0x006ba1f4: sw $v1, 0x58c($s0)
label_0x6ba1f8:
    goto label_0x6ba204;                                        // 0x006ba1f8: b 0x6ba204
    *(uint32_t*)((s0) + 0x58c) = v1;                            // 0x006ba1fc: sw $v1, 0x58c($s0)
label_0x6ba200:
    *(uint32_t*)((s0) + 0x58c) = v1;                            // 0x006ba200: sw $v1, 0x58c($s0)
label_0x6ba204:
    *(uint32_t*)((s0) + 0x590) = v0;                            // 0x006ba204: sw $v0, 0x590($s0)
label_0x6ba208:
    a0 = 0x74 << 16;                                            // 0x006ba208: lui $a0, 0x74
    v1 = *(int32_t*)((s0) + 0x58c);                             // 0x006ba20c: lw $v1, 0x58c($s0)
    a1 = v0 << 2;                                               // 0x006ba210: sll $a1, $v0, 2
    a0 = 0x00740a10;  // a0 + 0xa10                             // 0x006ba214: addiu $a0, $a0, 0xa10
    if (v1 == s1) goto label_0x6ba25c;                          // 0x006ba218: beq $v1, $s1, 0x6ba25c
    t0 = a0 + a1;                                               // 0x006ba21c: addu $t0, $a0, $a1
    t1 = *(int32_t*)((s0) + 0x1c);                              // 0x006ba220: lw $t1, 0x1c($s0)
    a3 = 1;                                                     // 0x006ba224: addiu $a3, $zero, 1
    t1 = t1 + 0x84;                                             // 0x006ba228: addiu $t1, $t1, 0x84
    a2 = 0xff00 << 16;                                          // 0x006ba22c: lui $a2, 0xff00
label_0x6ba230:
    a0 = *(int32_t*)(t0);                                       // 0x006ba230: lw $a0, 0($t0)
    a3 = a3 + 1;                                                // 0x006ba234: addiu $a3, $a3, 1
    a1 = *(int32_t*)(t1);                                       // 0x006ba238: lw $a1, 0($t1)
    v1 = (a3 < 0x10) ? 1 : 0;                                   // 0x006ba23c: slti $v1, $a3, 0x10
    a0 = (int64_t)a0 << 0x28;                                   // 0x006ba240: dsll32 $a0, $a0, 8
    a1 = a1 & a2;                                               // 0x006ba244: and $a1, $a1, $a2
    a0 = (uint64_t)a0 >> 0x28;                                  // 0x006ba248: dsrl32 $a0, $a0, 8
    a0 = a1 | a0;                                               // 0x006ba24c: or $a0, $a1, $a0
    *(uint32_t*)(t1) = a0;                                      // 0x006ba250: sw $a0, 0($t1)
    if (v1 != 0) goto label_0x6ba230;                           // 0x006ba254: bnez $v1, 0x6ba230
    t1 = t1 + 4;                                                // 0x006ba258: addiu $t1, $t1, 4
label_0x6ba25c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ba25c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ba260: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ba264: lq $s0, 0($sp)
    return;                                                     // 0x006ba268: jr $ra
    sp = sp + 0x30;                                             // 0x006ba26c: addiu $sp, $sp, 0x30
}