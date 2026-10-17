void func_005ac3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ac3b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ac3b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ac3b8: sq $s0, 0($sp)
    *(uint32_t*)((a0) + 0x30) = 0;                              // 0x005ac3bc: sw $zero, 0x30($a0)
    func_00546630();  // 546630                                 // 0x005ac3c0: jal 0x546630
    s0 = a0;                                                    // 0x005ac3c4: move $s0, $a0
    if (v0 == 0) goto label_0x5ac430;                           // 0x005ac3c8: beqz $v0, 0x5ac430
    at = 0x63 << 16;                                            // 0x005ac3cc: lui $at, 0x63
    func_00551ff0();  // 551ff0                                 // 0x005ac3d0: jal 0x551ff0
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005ac3d4: lb $a0, -0x220a($at)
    if (v0 == 0) goto label_0x5ac428;                           // 0x005ac3d8: beqz $v0, 0x5ac428
    a0 = v0;                                                    // 0x005ac3dc: move $a0, $v0
    func_0010ae00();  // 10ae00                                 // 0x005ac3e0: jal 0x10ae00
    /* nop */                                                   // 0x005ac3e4: nop 
    a0 = v0 << 3;                                               // 0x005ac3e8: sll $a0, $v0, 3
    v1 = 0x136;                                                 // 0x005ac3ec: addiu $v1, $zero, 0x136
    a0 = a0 + v0;                                               // 0x005ac3f0: addu $a0, $a0, $v0
    at = 0x63 << 16;                                            // 0x005ac3f4: lui $at, 0x63
    a0 = a0 + 0x138;                                            // 0x005ac3f8: addiu $a0, $a0, 0x138
    v0 = 1;                                                     // 0x005ac3fc: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x26) = a0;                             // 0x005ac400: sh $a0, 0x26($s0)
    *(uint16_t*)((s0) + 0x28) = v1;                             // 0x005ac404: sh $v1, 0x28($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005ac408: sb $v0, 1($s0)
    func_00552060();  // 552060                                 // 0x005ac40c: jal 0x552060
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005ac410: lb $a0, -0x220a($at)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ac414: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ac418: dsra32 $v1, $v1, 0x18
    v1 = v1 + 0x63;                                             // 0x005ac41c: addiu $v1, $v1, 0x63
    goto label_0x5ac434;                                        // 0x005ac420: b 0x5ac434
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005ac424: sh $v1, 0x22($s0)
label_0x5ac428:
    goto label_0x5ac434;                                        // 0x005ac428: b 0x5ac434
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ac42c: sb $zero, 1($s0)
label_0x5ac430:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ac430: sb $zero, 1($s0)
label_0x5ac434:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ac434: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ac438: lq $s0, 0($sp)
    return;                                                     // 0x005ac43c: jr $ra
    sp = sp + 0x20;                                             // 0x005ac440: addiu $sp, $sp, 0x20
}