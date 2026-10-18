/** @category game/state @status complete @author caprado */
void func_005658d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005658d0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005658d4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005658d8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005658dc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005658e0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005658e4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005658e8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005658ec: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005658f0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005658f4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005658f8: sq $s0, 0($sp)
    v0 = g_0024b0b8;  // Global at 0x0024b0b8 (gp-0x6038)       // 0x005658fc: lw $v0, -0x6038($gp)
    v0 = (v0 < 0xff) ? 1 : 0;                                   // 0x00565900: slti $v0, $v0, 0xff
    if (v0 != 0) goto label_0x565914;                           // 0x00565904: bnez $v0, 0x565914
    s1 = 0;                                                     // 0x00565908: move $s1, $zero
    goto label_0x565998;                                        // 0x0056590c: b 0x565998
    v0 = 0;                                                     // 0x00565910: move $v0, $zero
label_0x565914:
    v1 = 0x39 << 16;                                            // 0x00565914: lui $v1, 0x39
    s2 = 1;                                                     // 0x00565918: addiu $s2, $zero, 1
    goto label_0x565988;                                        // 0x0056591c: b 0x565988
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x00565920: addiu $v1, $v1, 0x7b40
label_0x565924:
    v0 = v0 - s2;                                               // 0x00565924: subu $v0, $v0, $s2
    v0 = v0 << 2;                                               // 0x00565928: sll $v0, $v0, 2
    s0 = v1 + v0;                                               // 0x0056592c: addu $s0, $v1, $v0
    v0 = *(int8_t*)(s0);                                        // 0x00565930: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x565984;                           // 0x00565934: bnez $v0, 0x565984
    a0 = s0;                                                    // 0x00565938: move $a0, $s0
    a1 = 0;                                                     // 0x0056593c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00565940: jal 0x107c70
    a2 = 0x3c;                                                  // 0x00565944: addiu $a2, $zero, 0x3c
    v0 = 1;                                                     // 0x00565948: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x0056594c: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = s5;                                 // 0x00565950: sb $s5, 1($s0)
    *(uint16_t*)((s0) + 4) = s4;                                // 0x00565954: sh $s4, 4($s0)
    *(uint8_t*)((s0) + 2) = s2;                                 // 0x00565958: sb $s2, 2($s0)
    *(uint16_t*)((s0) + 6) = s3;                                // 0x0056595c: sh $s3, 6($s0)
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x00565960: sb $v0, 3($s0)
    a0 = *(int16_t*)((s0) + 6);                                 // 0x00565964: lh $a0, 6($s0)
    func_00588bf0();  // 588bf0                                 // 0x00565968: jal 0x588bf0
    s1 = s0;                                                    // 0x0056596c: move $s1, $s0
    *(uint8_t*)((s0) + 0x2b) = v0;                              // 0x00565970: sb $v0, 0x2b($s0)
    v0 = g_0024b0b8;  // Global at 0x0024b0b8 (gp-0x6038)       // 0x00565974: lw $v0, -0x6038($gp)
    v0 = v0 + 1;                                                // 0x00565978: addiu $v0, $v0, 1
    goto label_0x565994;                                        // 0x0056597c: b 0x565994
    g_0024b0b8 = v0;  // Global at 0x0024b0b8 (gp-0x6038)       // 0x00565980: sw $v0, -0x6038($gp)
label_0x565984:
    s2 = s2 + 1;                                                // 0x00565984: addiu $s2, $s2, 1
label_0x565988:
    v0 = (s2 < 0x100) ? 1 : 0;                                  // 0x00565988: slti $v0, $s2, 0x100
    if (v0 != 0) goto label_0x565924;                           // 0x0056598c: bnez $v0, 0x565924
    v0 = s2 << 4;                                               // 0x00565990: sll $v0, $s2, 4
label_0x565994:
    v0 = s1;                                                    // 0x00565994: move $v0, $s1
label_0x565998:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00565998: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0056599c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005659a0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005659a4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005659a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005659ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005659b0: lq $s0, 0($sp)
    return;                                                     // 0x005659b4: jr $ra
    sp = sp + 0x70;                                             // 0x005659b8: addiu $sp, $sp, 0x70
}