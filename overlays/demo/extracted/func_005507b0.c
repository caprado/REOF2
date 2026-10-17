/** @category game/ui @status complete @author caprado */
void func_005507b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005507b0: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x005507b4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005507b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005507bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005507c0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005507c4: move $s1, $a0
    a0 = *(int8_t*)((a0) + 2);                                  // 0x005507c8: lb $a0, 2($a0)
    if (a0 == v1) goto label_0x550a1c;                          // 0x005507cc: beq $a0, $v1, 0x550a1c
    v1 = 1;                                                     // 0x005507d0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x550984;                          // 0x005507d4: beq $a0, $v1, 0x550984
    /* nop */                                                   // 0x005507d8: nop 
    if (a0 == 0) goto label_0x5507ec;                           // 0x005507dc: beqz $a0, 0x5507ec
    a1 = 0;                                                     // 0x005507e0: move $a1, $zero
    goto label_0x550a70;                                        // 0x005507e4: b 0x550a70
    s0 = 0;                                                     // 0x005507e8: move $s0, $zero
label_0x5507ec:
    v1 = a1 << 2;                                               // 0x005507ec: sll $v1, $a1, 2
    a0 = s1 + a1;                                               // 0x005507f0: addu $a0, $s1, $a1
    v1 = s1 + v1;                                               // 0x005507f4: addu $v1, $s1, $v1
    a1 = a1 + 1;                                                // 0x005507f8: addiu $a1, $a1, 1
    *(uint32_t*)((v1) + 0x84) = 0;                              // 0x005507fc: sw $zero, 0x84($v1)
    v1 = (a1 < 0xd) ? 1 : 0;                                    // 0x00550800: slti $v1, $a1, 0xd
    if (v1 != 0) goto label_0x5507ec;                           // 0x00550804: bnez $v1, 0x5507ec
    *(uint8_t*)((a0) + 0x74) = 0;                               // 0x00550808: sb $zero, 0x74($a0)
    at = 0x57 << 16;                                            // 0x0055080c: lui $at, 0x57
    a2 = 0x57 << 16;                                            // 0x00550810: lui $a2, 0x57
    v1 = g_00568963;  // Global at 0x00568963                   // 0x00550814: lbu $v1, -0x769d($at)
    a2 = 0x005689ac;  // a2 + -0x7654                           // 0x00550818: addiu $a2, $a2, -0x7654
    a1 = s1 + 0x100;                                            // 0x0055081c: addiu $a1, $s1, 0x100
    a0 = 5;                                                     // 0x00550820: addiu $a0, $zero, 5
    v1 = v1 << 2;                                               // 0x00550824: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00550828: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x0055082c: lw $v1, 0x10($v1)
    *(uint32_t*)((s1) + 0x90) = v1;                             // 0x00550830: sw $v1, 0x90($s1)
label_0x550834:
    v1 = *(int32_t*)(a2);                                       // 0x00550834: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00550838: addiu $a0, $a0, -1
    *(uint32_t*)(a1) = v1;                                      // 0x0055083c: sw $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00550840: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x00550844: addiu $a1, $a1, 4
    if (a0 > 0) goto label_0x550834;                            // 0x00550848: bgtz $a0, 0x550834
    /* nop */                                                   // 0x0055084c: nop 
    a0 = -1;                                                    // 0x00550850: addiu $a0, $zero, -1
    v1 = 0x280;                                                 // 0x00550854: addiu $v1, $zero, 0x280
    *(uint32_t*)((s1) + 0x108) = a0;                            // 0x00550858: sw $a0, 0x108($s1)
    a0 = *(int16_t*)((s1) + 0x104);                             // 0x0055085c: lh $a0, 0x104($s1)
    a0 = v1 - a0;                                               // 0x00550860: subu $a0, $v1, $a0
    if (a0 >= 0) goto label_0x550874;                           // 0x00550864: bgez $a0, 0x550874
    v1 = a0 >> 1;                                               // 0x00550868: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x0055086c: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00550870: sra $v1, $v1, 1
label_0x550874:
    *(uint16_t*)((s1) + 0x100) = v1;                            // 0x00550874: sh $v1, 0x100($s1)
    a2 = 0x57 << 16;                                            // 0x00550878: lui $a2, 0x57
    v1 = 1;                                                     // 0x0055087c: addiu $v1, $zero, 1
    at = 0x57 << 16;                                            // 0x00550880: lui $at, 0x57
    *(uint8_t*)((s1) + 0x77) = v1;                              // 0x00550884: sb $v1, 0x77($s1)
    a2 = 0x00568a38;  // a2 + -0x75c8                           // 0x00550888: addiu $a2, $a2, -0x75c8
    v1 = g_0056896a;  // Global at 0x0056896a                   // 0x0055088c: lbu $v1, -0x7696($at)
    a1 = s1 + 0x114;                                            // 0x00550890: addiu $a1, $s1, 0x114
    a0 = 5;                                                     // 0x00550894: addiu $a0, $zero, 5
    v1 = v1 << 2;                                               // 0x00550898: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x0055089c: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x005508a0: lw $v1, 0x10($v1)
    *(uint32_t*)((s1) + 0x94) = v1;                             // 0x005508a4: sw $v1, 0x94($s1)
label_0x5508a8:
    v1 = *(int32_t*)(a2);                                       // 0x005508a8: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005508ac: addiu $a0, $a0, -1
    *(uint32_t*)(a1) = v1;                                      // 0x005508b0: sw $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x005508b4: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x005508b8: addiu $a1, $a1, 4
    if (a0 > 0) goto label_0x5508a8;                            // 0x005508bc: bgtz $a0, 0x5508a8
    /* nop */                                                   // 0x005508c0: nop 
    a0 = 0xff55 << 16;                                          // 0x005508c4: lui $a0, 0xff55
    v1 = 0x280;                                                 // 0x005508c8: addiu $v1, $zero, 0x280
    a0 = 0xff555555;  // a0 | 0x5555                            // 0x005508cc: ori $a0, $a0, 0x5555
    *(uint32_t*)((s1) + 0x11c) = a0;                            // 0x005508d0: sw $a0, 0x11c($s1)
    a0 = *(int16_t*)((s1) + 0x118);                             // 0x005508d4: lh $a0, 0x118($s1)
    a0 = v1 - a0;                                               // 0x005508d8: subu $a0, $v1, $a0
    if (a0 >= 0) goto label_0x5508ec;                           // 0x005508dc: bgez $a0, 0x5508ec
    v1 = a0 >> 1;                                               // 0x005508e0: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005508e4: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005508e8: sra $v1, $v1, 1
label_0x5508ec:
    *(uint16_t*)((s1) + 0x114) = v1;                            // 0x005508ec: sh $v1, 0x114($s1)
    a2 = 0x57 << 16;                                            // 0x005508f0: lui $a2, 0x57
    v1 = 1;                                                     // 0x005508f4: addiu $v1, $zero, 1
    at = 0x57 << 16;                                            // 0x005508f8: lui $at, 0x57
    *(uint8_t*)((s1) + 0x78) = v1;                              // 0x005508fc: sb $v1, 0x78($s1)
    a2 = 0x00568a4c;  // a2 + -0x75b4                           // 0x00550900: addiu $a2, $a2, -0x75b4
    v1 = g_0056896b;  // Global at 0x0056896b                   // 0x00550904: lbu $v1, -0x7695($at)
    a1 = s1 + 0x128;                                            // 0x00550908: addiu $a1, $s1, 0x128
    a0 = 5;                                                     // 0x0055090c: addiu $a0, $zero, 5
    v1 = v1 << 2;                                               // 0x00550910: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00550914: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x00550918: lw $v1, 0x10($v1)
    *(uint32_t*)((s1) + 0x98) = v1;                             // 0x0055091c: sw $v1, 0x98($s1)
label_0x550920:
    v1 = *(int32_t*)(a2);                                       // 0x00550920: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00550924: addiu $a0, $a0, -1
    *(uint32_t*)(a1) = v1;                                      // 0x00550928: sw $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x0055092c: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x00550930: addiu $a1, $a1, 4
    if (a0 > 0) goto label_0x550920;                            // 0x00550934: bgtz $a0, 0x550920
    /* nop */                                                   // 0x00550938: nop 
    a0 = 0xff55 << 16;                                          // 0x0055093c: lui $a0, 0xff55
    v1 = 0x280;                                                 // 0x00550940: addiu $v1, $zero, 0x280
    a0 = 0xff555555;  // a0 | 0x5555                            // 0x00550944: ori $a0, $a0, 0x5555
    *(uint32_t*)((s1) + 0x130) = a0;                            // 0x00550948: sw $a0, 0x130($s1)
    a0 = *(int16_t*)((s1) + 0x12c);                             // 0x0055094c: lh $a0, 0x12c($s1)
    a0 = v1 - a0;                                               // 0x00550950: subu $a0, $v1, $a0
    if (a0 >= 0) goto label_0x550964;                           // 0x00550954: bgez $a0, 0x550964
    v1 = a0 >> 1;                                               // 0x00550958: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x0055095c: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00550960: sra $v1, $v1, 1
label_0x550964:
    *(uint16_t*)((s1) + 0x128) = v1;                            // 0x00550964: sh $v1, 0x128($s1)
    a0 = 1;                                                     // 0x00550968: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0x79) = a0;                              // 0x0055096c: sb $a0, 0x79($s1)
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x00550970: lbu $v1, 0xc($s1)
    *(uint16_t*)((s1) + 0x204) = v1;                            // 0x00550974: sh $v1, 0x204($s1)
    *(uint16_t*)((s1) + 0x206) = 0;                             // 0x00550978: sh $zero, 0x206($s1)
    goto label_0x550a6c;                                        // 0x0055097c: b 0x550a6c
    *(uint8_t*)((s1) + 2) = a0;                                 // 0x00550980: sb $a0, 2($s1)
label_0x550984:
    v1 = *(int16_t*)((s1) + 0x206);                             // 0x00550984: lh $v1, 0x206($s1)
    v1 = v1 + 1;                                                // 0x00550988: addiu $v1, $v1, 1
    *(uint16_t*)((s1) + 0x206) = v1;                            // 0x0055098c: sh $v1, 0x206($s1)
    v1 = *(int16_t*)((s1) + 0x206);                             // 0x00550990: lh $v1, 0x206($s1)
    v1 = v1 & 1;                                                // 0x00550994: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5509c0;                           // 0x00550998: beqz $v1, 0x5509c0
    /* nop */                                                   // 0x0055099c: nop 
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x005509a0: lh $a0, 0x204($s1)
    a1 = -1;                                                    // 0x005509a4: addiu $a1, $zero, -1
    v1 = a0 << 2;                                               // 0x005509a8: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005509ac: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005509b0: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005509b4: addu $v1, $v1, $s1
    goto label_0x5509e0;                                        // 0x005509b8: b 0x5509e0
    *(uint32_t*)((v1) + 0x11c) = a1;                            // 0x005509bc: sw $a1, 0x11c($v1)
label_0x5509c0:
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x005509c0: lh $a0, 0x204($s1)
    v1 = 0xff55 << 16;                                          // 0x005509c4: lui $v1, 0xff55
    a1 = 0xff555555;  // v1 | 0x5555                            // 0x005509c8: ori $a1, $v1, 0x5555
    v1 = a0 << 2;                                               // 0x005509cc: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005509d0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005509d4: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005509d8: addu $v1, $v1, $s1
    *(uint32_t*)((v1) + 0x11c) = a1;                            // 0x005509dc: sw $a1, 0x11c($v1)
label_0x5509e0:
    a0 = *(int16_t*)((s1) + 0x206);                             // 0x005509e0: lh $a0, 0x206($s1)
    v1 = 5;                                                     // 0x005509e4: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x550a6c;                          // 0x005509e8: bne $a0, $v1, 0x550a6c
    /* nop */                                                   // 0x005509ec: nop 
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x005509f0: lh $a0, 0x204($s1)
    a1 = -1;                                                    // 0x005509f4: addiu $a1, $zero, -1
    v1 = a0 << 2;                                               // 0x005509f8: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005509fc: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00550a00: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00550a04: addu $v1, $v1, $s1
    *(uint32_t*)((v1) + 0x11c) = a1;                            // 0x00550a08: sw $a1, 0x11c($v1)
    v1 = *(int8_t*)((s1) + 2);                                  // 0x00550a0c: lb $v1, 2($s1)
    v1 = v1 + 1;                                                // 0x00550a10: addiu $v1, $v1, 1
    goto label_0x550a6c;                                        // 0x00550a14: b 0x550a6c
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x00550a18: sb $v1, 2($s1)
label_0x550a1c:
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x00550a1c: lh $a0, 0x204($s1)
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x00550a20: lbu $v1, 0xc($s1)
    if (a0 == v1) goto label_0x550a6c;                          // 0x00550a24: beq $a0, $v1, 0x550a6c
    a2 = 4;                                                     // 0x00550a28: addiu $a2, $zero, 4
    v1 = 0xff55 << 16;                                          // 0x00550a2c: lui $v1, 0xff55
    a1 = 0xff555555;  // v1 | 0x5555                            // 0x00550a30: ori $a1, $v1, 0x5555
label_0x550a34:
    v1 = a2 << 2;                                               // 0x00550a34: sll $v1, $a2, 2
    v1 = v1 + a2;                                               // 0x00550a38: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00550a3c: sll $v1, $v1, 2
    a2 = a2 + 1;                                                // 0x00550a40: addiu $a2, $a2, 1
    a0 = s1 + v1;                                               // 0x00550a44: addu $a0, $s1, $v1
    v1 = (a2 < 6) ? 1 : 0;                                      // 0x00550a48: slti $v1, $a2, 6
    if (v1 != 0) goto label_0x550a34;                           // 0x00550a4c: bnez $v1, 0x550a34
    *(uint32_t*)((a0) + 0xcc) = a1;                             // 0x00550a50: sw $a1, 0xcc($a0)
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x00550a54: lbu $v1, 0xc($s1)
    *(uint16_t*)((s1) + 0x204) = v1;                            // 0x00550a58: sh $v1, 0x204($s1)
    *(uint16_t*)((s1) + 0x206) = 0;                             // 0x00550a5c: sh $zero, 0x206($s1)
    v1 = *(int8_t*)((s1) + 2);                                  // 0x00550a60: lb $v1, 2($s1)
    v1 = v1 + -1;                                               // 0x00550a64: addiu $v1, $v1, -1
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x00550a68: sb $v1, 2($s1)
label_0x550a6c:
    s0 = 0;                                                     // 0x00550a6c: move $s0, $zero
label_0x550a70:
    v1 = s1 + s0;                                               // 0x00550a70: addu $v1, $s1, $s0
label_0x550a74:
    v1 = *(uint8_t*)((v1) + 0x74);                              // 0x00550a74: lbu $v1, 0x74($v1)
    if (v1 == 0) goto label_0x550aa4;                           // 0x00550a78: beqz $v1, 0x550aa4
    a1 = s0 << 2;                                               // 0x00550a7c: sll $a1, $s0, 2
    v1 = s1 + a1;                                               // 0x00550a80: addu $v1, $s1, $a1
    a0 = *(int32_t*)((v1) + 0x84);                              // 0x00550a84: lw $a0, 0x84($v1)
    if (a0 == 0) goto label_0x550aa4;                           // 0x00550a88: beqz $a0, 0x550aa4
    /* nop */                                                   // 0x00550a8c: nop 
    v0 = a1 + s0;                                               // 0x00550a90: addu $v0, $a1, $s0
    v0 = v0 << 2;                                               // 0x00550a94: sll $v0, $v0, 2
    v0 = s1 + v0;                                               // 0x00550a98: addu $v0, $s1, $v0
    func_005500e0();  // 5500e0                                 // 0x00550a9c: jal 0x5500e0
    a1 = v0 + 0xc4;                                             // 0x00550aa0: addiu $a1, $v0, 0xc4
label_0x550aa4:
    s0 = s0 + 1;                                                // 0x00550aa4: addiu $s0, $s0, 1
    v1 = (s0 < 6) ? 1 : 0;                                      // 0x00550aa8: slti $v1, $s0, 6
    if (v1 != 0) goto label_0x550a74;                           // 0x00550aac: bnez $v1, 0x550a74
    v1 = s1 + s0;                                               // 0x00550ab0: addu $v1, $s1, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00550ab4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00550ab8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00550abc: lq $s0, 0($sp)
    return;                                                     // 0x00550ac0: jr $ra
    sp = sp + 0x30;                                             // 0x00550ac4: addiu $sp, $sp, 0x30
}