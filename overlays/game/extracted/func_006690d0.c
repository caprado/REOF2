void func_006690d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006690d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006690d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006690d8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006690dc: lbu $v1, 0xa($a0)
    if (v1 == 0) goto label_0x669100;                           // 0x006690e0: beqz $v1, 0x669100
    s0 = a0;                                                    // 0x006690e4: move $s0, $a0
    v0 = 0xff;                                                  // 0x006690e8: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6690fc;                          // 0x006690ec: beq $v1, $v0, 0x6690fc
    v0 = 0x46;                                                  // 0x006690f0: addiu $v0, $zero, 0x46
    goto label_0x66919c;                                        // 0x006690f4: b 0x66919c
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006690f8: lhu $v1, 0x546($s0)
label_0x6690fc:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006690fc: sb $v0, 0xc54($s0)
label_0x669100:
    func_0066afe0();  // 66afe0                                 // 0x00669100: jal 0x66afe0
    a0 = s0;                                                    // 0x00669104: move $a0, $s0
    func_0063aa50();  // 63aa50                                 // 0x00669108: jal 0x63aa50
    a0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066910c: lw $a0, -0x5f74($gp)
    v0 = 1;                                                     // 0x00669110: addiu $v0, $zero, 1
    a1 = -1;                                                    // 0x00669114: addiu $a1, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00669118: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xc57) = 0;                              // 0x0066911c: sb $zero, 0xc57($s0)
    v0 = 0x76 << 16;                                            // 0x00669120: lui $v0, 0x76
    *(uint16_t*)((s0) + 0x540) = a1;                            // 0x00669124: sh $a1, 0x540($s0)
    v0 = 0x0076064c;  // v0 + 0x64c                             // 0x00669128: addiu $v0, $v0, 0x64c
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0066912c: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x00669130: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00669134: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00669138: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0066913c: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x00669140: sh $a1, 0($v0)
    goto label_0x669160;                                        // 0x00669144: b 0x669160
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x00669148: sh $zero, -0x5f68($gp)
label_0x66914c:
    v0 = s0 + v0;                                               // 0x0066914c: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x00669150: sb $zero, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00669154: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x00669158: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066915c: sh $v0, -0x5f68($gp)
label_0x669160:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00669160: lw $v0, 0x51c($s0)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00669164: lh $v1, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00669168: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0066916c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x66914c;                           // 0x00669170: bnez $v0, 0x66914c
    v0 = v1 << 5;                                               // 0x00669174: sll $v0, $v1, 5
    v0 = 0x40e0 << 16;                                          // 0x00669178: lui $v0, 0x40e0
    a0 = s0;                                                    // 0x0066917c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00669180: mtc1 $v0, $f13
    a1 = 0x13;                                                  // 0x00669184: addiu $a1, $zero, 0x13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00669188: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x0066918c: jal 0x669b60
    a2 = 0;                                                     // 0x00669190: move $a2, $zero
    goto label_0x6691b4;                                        // 0x00669194: b 0x6691b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00669198: ld $ra, 0x10($sp)
label_0x66919c:
    v0 = 0x3f80 << 16;                                          // 0x0066919c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006691a0: mtc1 $v0, $f12
    v0 = v1 | 5;                                                // 0x006691a4: ori $v0, $v1, 5
    func_0055eb00();  // 55eb00                                 // 0x006691a8: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006691ac: sh $v0, 0x546($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006691b0: ld $ra, 0x10($sp)
label_0x6691b4:
    s0 = *(vec128_t*)(sp);                                      // 0x006691b4: lq $s0, 0($sp)
    return;                                                     // 0x006691b8: jr $ra
    sp = sp + 0x20;                                             // 0x006691bc: addiu $sp, $sp, 0x20
}