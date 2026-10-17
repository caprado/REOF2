void func_005cc920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005cc920: addiu $sp, $sp, -0x40
    v1 = a1 << 2;                                               // 0x005cc924: sll $v1, $a1, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005cc928: sd $ra, 0x30($sp)
    v0 = 0x0024ab00;  // gp-0x65f0                              // 0x005cc92c: addiu $v0, $gp, -0x65f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cc930: sq $s2, 0x20($sp)
    v0 = v0 + v1;                                               // 0x005cc934: addu $v0, $v0, $v1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cc938: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005cc93c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005cc940: sq $s0, 0($sp)
    s0 = *(int32_t*)(v0);                                       // 0x005cc944: lw $s0, 0($v0)
    goto label_0x5cc9b8;                                        // 0x005cc948: b 0x5cc9b8
    s1 = a1;                                                    // 0x005cc94c: move $s1, $a1
label_0x5cc950:
    func_00549280();  // 549280                                 // 0x005cc950: jal 0x549280
    /* nop */                                                   // 0x005cc954: nop 
    if (v0 == 0) goto label_0x5cc9fc;                           // 0x005cc958: beqz $v0, 0x5cc9fc
    v1 = 1;                                                     // 0x005cc95c: addiu $v1, $zero, 1
    a0 = 0x5f << 16;                                            // 0x005cc960: lui $a0, 0x5f
    *(uint8_t*)(v0) = v1;                                       // 0x005cc964: sb $v1, 0($v0)
    a0 = 0x005ebac0;  // a0 + -0x4540                           // 0x005cc968: addiu $a0, $a0, -0x4540
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005cc96c: sb $v1, 1($v0)
    v1 = *(int16_t*)(s0);                                       // 0x005cc970: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005cc974: sh $v1, 0x22($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005cc978: lw $v1, 8($s0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005cc97c: sw $v1, 0xc($v0)
    v1 = *(int8_t*)((s0) + 5);                                  // 0x005cc980: lb $v1, 5($s0)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005cc984: sb $v1, 3($v0)
    *(uint32_t*)((v0) + 0x10) = s2;                             // 0x005cc988: sw $s2, 0x10($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005cc98c: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x005cc990: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005cc994: addu $v1, $a0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x005cc998: lh $v1, 0($v1)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005cc99c: sh $v1, 0x26($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005cc9a0: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x005cc9a4: sll $v1, $v1, 2
    s0 = s0 + 0xc;                                              // 0x005cc9a8: addiu $s0, $s0, 0xc
    v1 = a0 + v1;                                               // 0x005cc9ac: addu $v1, $a0, $v1
    v1 = *(int16_t*)((v1) + 2);                                 // 0x005cc9b0: lh $v1, 2($v1)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005cc9b4: sh $v1, 0x28($v0)
label_0x5cc9b8:
    v0 = *(int16_t*)(s0);                                       // 0x005cc9b8: lh $v0, 0($s0)
    if (v0 >= 0) goto label_0x5cc950;                           // 0x005cc9bc: bgez $v0, 0x5cc950
    v0 = 1;                                                     // 0x005cc9c0: addiu $v0, $zero, 1
    if (s1 == v0) goto label_0x5cc9ec;                          // 0x005cc9c4: beq $s1, $v0, 0x5cc9ec
    a0 = 9;                                                     // 0x005cc9c8: addiu $a0, $zero, 9
    if (s1 == 0) goto label_0x5cc9dc;                           // 0x005cc9cc: beqz $s1, 0x5cc9dc
    a0 = 0x23;                                                  // 0x005cc9d0: addiu $a0, $zero, 0x23
    goto label_0x5cc9f4;                                        // 0x005cc9d4: b 0x5cc9f4
    /* nop */                                                   // 0x005cc9d8: nop 
label_0x5cc9dc:
    func_005518e0();  // 5518e0                                 // 0x005cc9dc: jal 0x5518e0
    /* nop */                                                   // 0x005cc9e0: nop 
    goto label_0x5cc9f4;                                        // 0x005cc9e4: b 0x5cc9f4
    /* nop */                                                   // 0x005cc9e8: nop 
label_0x5cc9ec:
    func_005518e0();  // 5518e0                                 // 0x005cc9ec: jal 0x5518e0
    /* nop */                                                   // 0x005cc9f0: nop 
label_0x5cc9f4:
    func_00551b40();  // 551b40                                 // 0x005cc9f4: jal 0x551b40
    /* nop */                                                   // 0x005cc9f8: nop 
label_0x5cc9fc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cc9fc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cca00: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cca04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cca08: lq $s0, 0($sp)
    return;                                                     // 0x005cca0c: jr $ra
    sp = sp + 0x40;                                             // 0x005cca10: addiu $sp, $sp, 0x40
}