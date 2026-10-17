void func_00548740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00548740: addiu $sp, $sp, -0x30
    v0 = 0x17;                                                  // 0x00548744: addiu $v0, $zero, 0x17
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00548748: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x0054874c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00548750: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548754: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00548758: sh $v0, 0x546($a0)
    v0 = 0xff;                                                  // 0x0054875c: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x00548760: sb $v1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00548764: sb $v0, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00548768: sb $zero, 0xc54($a0)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x0054876c: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x548794;                           // 0x00548770: beqz $s1, 0x548794
    s0 = a0;                                                    // 0x00548774: move $s0, $a0
    func_0057e4c0();  // 57e4c0                                 // 0x00548778: jal 0x57e4c0
    a1 = s1;                                                    // 0x0054877c: move $a1, $s1
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x00548780: swc1 $f0, 0xbec($s0)
    a1 = s1;                                                    // 0x00548784: move $a1, $s1
    func_0057e520();  // 57e520                                 // 0x00548788: jal 0x57e520
    a0 = s0;                                                    // 0x0054878c: move $a0, $s0
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x00548790: sh $v0, 0xbf4($s0)
label_0x548794:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00548794: lbu $v1, 8($s0)
    v0 = 0x71 << 16;                                            // 0x00548798: lui $v0, 0x71
    v0 = 0x00715c60;  // v0 + 0x5c60                            // 0x0054879c: addiu $v0, $v0, 0x5c60
    v1 = v1 << 2;                                               // 0x005487a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005487a4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005487a8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005487ac: jalr $v0
    a0 = s0;                                                    // 0x005487b0: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005487b4: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5487d0;                            // 0x005487b8: bgtz $v0, 0x5487d0
    /* nop */                                                   // 0x005487bc: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005487c0: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005487c4: ori $v0, $v0, 0x201
    goto label_0x5487e0;                                        // 0x005487c8: b 0x5487e0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005487cc: sw $v0, 0xcb0($s0)
label_0x5487d0:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005487d0: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x005487d4: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x005487d8: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005487dc: sw $v0, 0xcb0($s0)
label_0x5487e0:
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005487e0: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x005487e4: jal 0x57b350
    a0 = s0;                                                    // 0x005487e8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005487ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005487f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005487f4: lq $s0, 0($sp)
    return;                                                     // 0x005487f8: jr $ra
    sp = sp + 0x30;                                             // 0x005487fc: addiu $sp, $sp, 0x30
}