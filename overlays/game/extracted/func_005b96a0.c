void func_005b96a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005b96a0: lbu $v1, 9($a0)
    v0 = 0x00249820;  // gp-0x78d0                              // 0x005b96a4: addiu $v0, $gp, -0x78d0
    v1 = v1 << 2;                                               // 0x005b96a8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b96ac: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b96b0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005b96b4: jr $v0
    /* nop */                                                   // 0x005b96b8: nop 
    /* nop */                                                   // 0x005b96bc: nop 
    sp = sp + -0x20;                                            // 0x005b96c0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005b96c4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b96c8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005b96cc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005b96d0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005b96d4: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005b96d8: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005b96dc: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x005b96e0: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005b96e4: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b96e8: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5b9750;                          // 0x005b96ec: beq $v1, $a1, 0x5b9750
    s0 = a0;                                                    // 0x005b96f0: move $s0, $a0
    if (v1 == 0) goto label_0x5b9704;                           // 0x005b96f4: beqz $v1, 0x5b9704
    /* nop */                                                   // 0x005b96f8: nop 
    goto label_0x5b978c;                                        // 0x005b96fc: b 0x5b978c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b9700: ld $ra, 0x10($sp)
label_0x5b9704:
    v1 = v1 + 1;                                                // 0x005b9704: addiu $v1, $v1, 1
    v0 = 0x41a0 << 16;                                          // 0x005b9708: lui $v0, 0x41a0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005b970c: sb $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b9710: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005b9714: sb $a1, 1($s0)
    v1 = *(uint8_t*)((s0) + 0xbcc);                             // 0x005b9718: lbu $v1, 0xbcc($s0)
    a1 = 7;                                                     // 0x005b971c: addiu $a1, $zero, 7
    v0 = v1 << 2;                                               // 0x005b9720: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005b9724: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005b9728: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005b972c: sh $v0, 0xe($s0)
    func_005b9fc0();  // 5b9fc0                                 // 0x005b9730: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xd3f) = 0;                              // 0x005b9734: sb $zero, 0xd3f($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b9738: jal 0x55efb0
    a0 = s0;                                                    // 0x005b973c: move $a0, $s0
    func_00615c90();  // 615c90                                 // 0x005b9740: jal 0x615c90
    a0 = s0;                                                    // 0x005b9744: move $a0, $s0
    goto label_0x5b9788;                                        // 0x005b9748: b 0x5b9788
    /* nop */                                                   // 0x005b974c: nop 
label_0x5b9750:
    v0 = 0x3f80 << 16;                                          // 0x005b9750: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b9754: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b9758: jal 0x55eb00
    /* nop */                                                   // 0x005b975c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005b9760: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005b9764: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b9768: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b976c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b9770: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b9788;                            // 0x005b9774: bgtz $v1, 0x5b9788
    a0 = s0;                                                    // 0x005b9778: move $a0, $s0
    a1 = 1;                                                     // 0x005b977c: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b9780: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b9784: addiu $a2, $zero, 8
label_0x5b9788:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b9788: ld $ra, 0x10($sp)
label_0x5b978c:
    s0 = *(vec128_t*)(sp);                                      // 0x005b978c: lq $s0, 0($sp)
    return;                                                     // 0x005b9790: jr $ra
    sp = sp + 0x20;                                             // 0x005b9794: addiu $sp, $sp, 0x20
}