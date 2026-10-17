void func_006958a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006958a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006958a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006958a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006958ac: sq $s0, 0($sp)
    v0 = g_0024afa4;  // Global at 0x0024afa4 (gp-0x614c)       // 0x006958b0: lh $v0, -0x614c($gp)
    if (v0 != 0) goto label_0x6958c4;                           // 0x006958b4: bnez $v0, 0x6958c4
    s1 = a0;                                                    // 0x006958b8: move $s1, $a0
    goto label_0x695974;                                        // 0x006958bc: b 0x695974
    v0 = 0;                                                     // 0x006958c0: move $v0, $zero
label_0x6958c4:
    v1 = v0 + -1;                                               // 0x006958c4: addiu $v1, $v0, -1
    a1 = 0;                                                     // 0x006958c8: move $a1, $zero
    g_0024afa4 = v1;  // Global at 0x0024afa4 (gp-0x614c)       // 0x006958cc: sh $v1, -0x614c($gp)
    v0 = 0x39 << 16;                                            // 0x006958d0: lui $v0, 0x39
    v1 = g_0024afa4;  // Global at 0x0024afa4 (gp-0x614c)       // 0x006958d4: lh $v1, -0x614c($gp)
    v0 = 0x00388250;  // v0 + -0x7db0                           // 0x006958d8: addiu $v0, $v0, -0x7db0
    a2 = 0xdb0;                                                 // 0x006958dc: addiu $a2, $zero, 0xdb0
    v1 = v1 << 2;                                               // 0x006958e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006958e4: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006958e8: lw $s0, 0($v0)
    func_00107c70();  // 107c70                                 // 0x006958ec: jal 0x107c70
    a0 = s0;                                                    // 0x006958f0: move $a0, $s0
    v1 = 0x40 << 16;                                            // 0x006958f4: lui $v1, 0x40
    v0 = 0xdb0;                                                 // 0x006958f8: addiu $v0, $zero, 0xdb0
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x006958fc: addiu $v1, $v1, 0x3db0
    v1 = s0 - v1;                                               // 0x00695900: subu $v1, $s0, $v1
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x00695904: divu $zero, $v1, $v0
    /* nop */                                                   // 0x00695908: nop 
    /* nop */                                                   // 0x0069590c: nop 
    v0 = lo;                                                    // 0x00695910: mflo $v0
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x00695914: sb $v0, 6($s0)
    v0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00695918: lw $v0, -0x6144($gp)
    if (v0 != 0) goto label_0x695938;                           // 0x0069591c: bnez $v0, 0x695938
    /* nop */                                                   // 0x00695920: nop 
    g_0024afa8 = s0;  // Global at 0x0024afa8 (gp-0x6148)       // 0x00695924: sw $s0, -0x6148($gp)
    g_0024afac = s0;  // Global at 0x0024afac (gp-0x6144)       // 0x00695928: sw $s0, -0x6144($gp)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x0069592c: sw $zero, 0x20($s0)
    goto label_0x695970;                                        // 0x00695930: b 0x695970
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00695934: sw $zero, 0x1c($s0)
label_0x695938:
    if (s1 != 0) goto label_0x695958;                           // 0x00695938: bnez $s1, 0x695958
    /* nop */                                                   // 0x0069593c: nop 
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x00695940: sw $v0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00695944: sw $zero, 0x20($s0)
    v0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00695948: lw $v0, -0x6144($gp)
    *(uint32_t*)((v0) + 0x20) = s0;                             // 0x0069594c: sw $s0, 0x20($v0)
    goto label_0x695970;                                        // 0x00695950: b 0x695970
    g_0024afac = s0;  // Global at 0x0024afac (gp-0x6144)       // 0x00695954: sw $s0, -0x6144($gp)
label_0x695958:
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00695958: sw $zero, 0x1c($s0)
    v0 = g_0024afa8;  // Global at 0x0024afa8 (gp-0x6148)       // 0x0069595c: lw $v0, -0x6148($gp)
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x00695960: sw $v0, 0x20($s0)
    v0 = g_0024afa8;  // Global at 0x0024afa8 (gp-0x6148)       // 0x00695964: lw $v0, -0x6148($gp)
    *(uint32_t*)((v0) + 0x1c) = s0;                             // 0x00695968: sw $s0, 0x1c($v0)
    g_0024afa8 = s0;  // Global at 0x0024afa8 (gp-0x6148)       // 0x0069596c: sw $s0, -0x6148($gp)
label_0x695970:
    v0 = s0;                                                    // 0x00695970: move $v0, $s0
label_0x695974:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00695974: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00695978: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069597c: lq $s0, 0($sp)
    return;                                                     // 0x00695980: jr $ra
    sp = sp + 0x30;                                             // 0x00695984: addiu $sp, $sp, 0x30
}