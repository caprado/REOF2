void func_00636780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00636780: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x00636784: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00636788: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063678c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00636790: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x6367a4;                          // 0x00636794: beq $v1, $v0, 0x6367a4
    s0 = a0;                                                    // 0x00636798: move $s0, $a0
    goto label_0x6368a8;                                        // 0x0063679c: b 0x6368a8
    v0 = 0;                                                     // 0x006367a0: move $v0, $zero
label_0x6367a4:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x006367a4: lw $v1, 0xbbc($s0)
    v0 = 0x80 << 16;                                            // 0x006367a8: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x006367ac: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6367c0;                           // 0x006367b0: bnez $v0, 0x6367c0
    v0 = 0;                                                     // 0x006367b4: move $v0, $zero
    goto label_0x6368ac;                                        // 0x006367b8: b 0x6368ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006367bc: ld $ra, 0x10($sp)
label_0x6367c0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006367c0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x63680c;                           // 0x006367c4: bnez $v0, 0x63680c
    /* nop */                                                   // 0x006367c8: nop 
    func_001afb10();  // 1afb10                                 // 0x006367cc: jal 0x1afb10
    /* nop */                                                   // 0x006367d0: nop 
    v1 = 1;                                                     // 0x006367d4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63680c;                          // 0x006367d8: bne $v0, $v1, 0x63680c
    /* nop */                                                   // 0x006367dc: nop 
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006367e0: lbu $v0, 0xbb4($s0)
    if (v0 == 0) goto label_0x63680c;                           // 0x006367e4: beqz $v0, 0x63680c
    /* nop */                                                   // 0x006367e8: nop 
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x006367ec: lw $v1, 0xbbc($s0)
    v0 = 0x80 << 16;                                            // 0x006367f0: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x006367f4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63680c;                           // 0x006367f8: beqz $v0, 0x63680c
    /* nop */                                                   // 0x006367fc: nop 
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00636800: lw $v0, 0xf90($s0)
    v0 = v0 | 0x440;                                            // 0x00636804: ori $v0, $v0, 0x440
    *(uint32_t*)((s0) + 0xf90) = v0;                            // 0x00636808: sw $v0, 0xf90($s0)
label_0x63680c:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x0063680c: lw $v0, 0xf90($s0)
    v0 = v0 & 0x440;                                            // 0x00636810: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x6368a8;                           // 0x00636814: beqz $v0, 0x6368a8
    v0 = 0;                                                     // 0x00636818: move $v0, $zero
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x0063681c: lbu $a1, 0xc8c($s0)
    if (a1 == 0) goto label_0x6368a4;                           // 0x00636820: beqz $a1, 0x6368a4
    /* nop */                                                   // 0x00636824: nop 
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00636828: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x0063682c: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00636830: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00636834: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00636838: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0063683c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00636840: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x00636844: lw $v1, 0($v0)
    v0 = v1 & 0x800;                                            // 0x00636848: andi $v0, $v1, 0x800
    if (v0 == 0) goto label_0x6368a4;                           // 0x0063684c: beqz $v0, 0x6368a4
    v0 = 0x40 << 16;                                            // 0x00636850: lui $v0, 0x40
    v0 = v1 & v0;                                               // 0x00636854: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x636868;                           // 0x00636858: beqz $v0, 0x636868
    a0 = a1 & 0xff;                                             // 0x0063685c: andi $a0, $a1, 0xff
    goto label_0x6368a8;                                        // 0x00636860: b 0x6368a8
    v0 = 0;                                                     // 0x00636864: move $v0, $zero
label_0x636868:
    v0 = 0x39 << 16;                                            // 0x00636868: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x0063686c: sll $v1, $a0, 4
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x00636870: addiu $v0, $v0, 0x7b64
    v1 = v1 - a0;                                               // 0x00636874: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00636878: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063687c: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00636880: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x6368a4;                           // 0x00636884: beqz $v0, 0x6368a4
    /* nop */                                                   // 0x00636888: nop 
    a0 = *(int8_t*)((s0) + 0xce5);                              // 0x0063688c: lb $a0, 0xce5($s0)
    v1 = -0x80;                                                 // 0x00636890: addiu $v1, $zero, -0x80
    v0 = 1;                                                     // 0x00636894: addiu $v0, $zero, 1
    v1 = a0 | v1;                                               // 0x00636898: or $v1, $a0, $v1
    goto label_0x6368a8;                                        // 0x0063689c: b 0x6368a8
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x006368a0: sb $v1, 0xce5($s0)
label_0x6368a4:
    v0 = 0;                                                     // 0x006368a4: move $v0, $zero
label_0x6368a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006368a8: ld $ra, 0x10($sp)
label_0x6368ac:
    s0 = *(vec128_t*)(sp);                                      // 0x006368ac: lq $s0, 0($sp)
    return;                                                     // 0x006368b0: jr $ra
    sp = sp + 0x20;                                             // 0x006368b4: addiu $sp, $sp, 0x20
}