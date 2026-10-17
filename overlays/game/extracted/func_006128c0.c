void func_006128c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006128c0: addiu $sp, $sp, -0x20
    a1 = (int64_t)a1 << 0x30;                                   // 0x006128c4: dsll32 $a1, $a1, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006128c8: sd $ra, 0x10($sp)
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006128cc: dsra32 $a1, $a1, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x006128d0: sq $s0, 0($sp)
    v1 = a1 << 4;                                               // 0x006128d4: sll $v1, $a1, 4
    v0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006128d8: lhu $v0, 0x1e2($a0)
    a0 = v1 + a1;                                               // 0x006128dc: addu $a0, $v1, $a1
    v1 = 0x48 << 16;                                            // 0x006128e0: lui $v1, 0x48
    a0 = a0 << 8;                                               // 0x006128e4: sll $a0, $a0, 8
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006128e8: addiu $v1, $v1, -0x42d0
    s0 = v1 + a0;                                               // 0x006128ec: addu $s0, $v1, $a0
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006128f0: lhu $v1, 0x1e2($s0)
    if (v1 == v0) goto label_0x612904;                          // 0x006128f4: beq $v1, $v0, 0x612904
    v0 = -1;                                                    // 0x006128f8: addiu $v0, $zero, -1
    goto label_0x6129b4;                                        // 0x006128fc: b 0x6129b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00612900: ld $ra, 0x10($sp)
label_0x612904:
    a0 = s0;                                                    // 0x00612904: move $a0, $s0
    func_00639f10();  // 639f10                                 // 0x00612908: jal 0x639f10
    a1 = 0;                                                     // 0x0061290c: move $a1, $zero
    if (v0 == 0) goto label_0x612920;                           // 0x00612910: beqz $v0, 0x612920
    /* nop */                                                   // 0x00612914: nop 
    goto label_0x6129b0;                                        // 0x00612918: b 0x6129b0
    v0 = -1;                                                    // 0x0061291c: addiu $v0, $zero, -1
label_0x612920:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00612920: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x00612924: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x612938;                           // 0x00612928: beqz $v0, 0x612938
    a0 = s0;                                                    // 0x0061292c: move $a0, $s0
    goto label_0x6129b0;                                        // 0x00612930: b 0x6129b0
    v0 = -1;                                                    // 0x00612934: addiu $v0, $zero, -1
label_0x612938:
    func_0063c9e0();  // 63c9e0                                 // 0x00612938: jal 0x63c9e0
    /* nop */                                                   // 0x0061293c: nop 
    if (v0 == 0) goto label_0x612950;                           // 0x00612940: beqz $v0, 0x612950
    /* nop */                                                   // 0x00612944: nop 
    goto label_0x6129b0;                                        // 0x00612948: b 0x6129b0
    v0 = -1;                                                    // 0x0061294c: addiu $v0, $zero, -1
label_0x612950:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00612950: lw $v1, 0xbbc($s0)
    v0 = 1 << 16;                                               // 0x00612954: lui $v0, 1
    v0 = v1 & v0;                                               // 0x00612958: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x61296c;                           // 0x0061295c: beqz $v0, 0x61296c
    v0 = -1;                                                    // 0x00612960: addiu $v0, $zero, -1
    goto label_0x6129b0;                                        // 0x00612964: b 0x6129b0
    /* nop */                                                   // 0x00612968: nop 
label_0x61296c:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0061296c: lbu $v1, 0x54b($s0)
    v0 = 0xa;                                                   // 0x00612970: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x612984;                          // 0x00612974: bne $v1, $v0, 0x612984
    v0 = -1;                                                    // 0x00612978: addiu $v0, $zero, -1
    goto label_0x6129b0;                                        // 0x0061297c: b 0x6129b0
    /* nop */                                                   // 0x00612980: nop 
label_0x612984:
    v0 = *(uint8_t*)((s0) + 0xbe8);                             // 0x00612984: lbu $v0, 0xbe8($s0)
    if (v0 == 0) goto label_0x612998;                           // 0x00612988: beqz $v0, 0x612998
    v0 = -1;                                                    // 0x0061298c: addiu $v0, $zero, -1
    goto label_0x6129b0;                                        // 0x00612990: b 0x6129b0
    /* nop */                                                   // 0x00612994: nop 
label_0x612998:
    a1 = *(int32_t*)((s0) + 0xcf0);                             // 0x00612998: lw $a1, 0xcf0($s0)
    a0 = 0xff00 << 16;                                          // 0x0061299c: lui $a0, 0xff00
    v0 = -1;                                                    // 0x006129a0: addiu $v0, $zero, -1
    v1 = 1;                                                     // 0x006129a4: addiu $v1, $zero, 1
    a0 = a1 & a0;                                               // 0x006129a8: and $a0, $a1, $a0
    if (a0 != 0) v0 = v1;                                       // 0x006129ac: movn $v0, $v1, $a0
label_0x6129b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006129b0: ld $ra, 0x10($sp)
label_0x6129b4:
    s0 = *(vec128_t*)(sp);                                      // 0x006129b4: lq $s0, 0($sp)
    return;                                                     // 0x006129b8: jr $ra
    sp = sp + 0x20;                                             // 0x006129bc: addiu $sp, $sp, 0x20
}