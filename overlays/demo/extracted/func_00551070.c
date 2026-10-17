void func_00551070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00551070: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x00551074: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00551078: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055107c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00551080: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00551084: move $s1, $a0
    a0 = *(int8_t*)((a0) + 2);                                  // 0x00551088: lb $a0, 2($a0)
    if (a0 == v1) goto label_0x55127c;                          // 0x0055108c: beq $a0, $v1, 0x55127c
    v1 = 1;                                                     // 0x00551090: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5511e4;                          // 0x00551094: beq $a0, $v1, 0x5511e4
    /* nop */                                                   // 0x00551098: nop 
    if (a0 == 0) goto label_0x5510ac;                           // 0x0055109c: beqz $a0, 0x5510ac
    a1 = 0;                                                     // 0x005510a0: move $a1, $zero
    goto label_0x5512d0;                                        // 0x005510a4: b 0x5512d0
    s0 = 0;                                                     // 0x005510a8: move $s0, $zero
label_0x5510ac:
    v1 = a1 << 2;                                               // 0x005510ac: sll $v1, $a1, 2
    a0 = s1 + a1;                                               // 0x005510b0: addu $a0, $s1, $a1
    v1 = s1 + v1;                                               // 0x005510b4: addu $v1, $s1, $v1
    a1 = a1 + 1;                                                // 0x005510b8: addiu $a1, $a1, 1
    *(uint32_t*)((v1) + 0x84) = 0;                              // 0x005510bc: sw $zero, 0x84($v1)
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x005510c0: slti $v1, $a1, 0x10
    if (v1 != 0) goto label_0x5510ac;                           // 0x005510c4: bnez $v1, 0x5510ac
    *(uint8_t*)((a0) + 0x74) = 0;                               // 0x005510c8: sb $zero, 0x74($a0)
    at = 0x57 << 16;                                            // 0x005510cc: lui $at, 0x57
    a2 = 0x57 << 16;                                            // 0x005510d0: lui $a2, 0x57
    v1 = g_00568963;  // Global at 0x00568963                   // 0x005510d4: lbu $v1, -0x769d($at)
    a2 = 0x005689ac;  // a2 + -0x7654                           // 0x005510d8: addiu $a2, $a2, -0x7654
    a1 = s1 + 0x100;                                            // 0x005510dc: addiu $a1, $s1, 0x100
    a0 = 5;                                                     // 0x005510e0: addiu $a0, $zero, 5
    v1 = v1 << 2;                                               // 0x005510e4: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005510e8: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x005510ec: lw $v1, 0x10($v1)
    *(uint32_t*)((s1) + 0x90) = v1;                             // 0x005510f0: sw $v1, 0x90($s1)
label_0x5510f4:
    v1 = *(int32_t*)(a2);                                       // 0x005510f4: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005510f8: addiu $a0, $a0, -1
    *(uint32_t*)(a1) = v1;                                      // 0x005510fc: sw $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00551100: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x00551104: addiu $a1, $a1, 4
    if (a0 > 0) goto label_0x5510f4;                            // 0x00551108: bgtz $a0, 0x5510f4
    /* nop */                                                   // 0x0055110c: nop 
    a0 = -1;                                                    // 0x00551110: addiu $a0, $zero, -1
    a2 = 0x57 << 16;                                            // 0x00551114: lui $a2, 0x57
    *(uint32_t*)((s1) + 0x108) = a0;                            // 0x00551118: sw $a0, 0x108($s1)
    v1 = 1;                                                     // 0x0055111c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x77) = v1;                              // 0x00551120: sb $v1, 0x77($s1)
    at = 0x57 << 16;                                            // 0x00551124: lui $at, 0x57
    v1 = g_0056896e;  // Global at 0x0056896e                   // 0x00551128: lbu $v1, -0x7692($at)
    a2 = 0x00568a88;  // a2 + -0x7578                           // 0x0055112c: addiu $a2, $a2, -0x7578
    a1 = s1 + 0x114;                                            // 0x00551130: addiu $a1, $s1, 0x114
    a0 = 5;                                                     // 0x00551134: addiu $a0, $zero, 5
    v1 = v1 << 2;                                               // 0x00551138: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x0055113c: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x00551140: lw $v1, 0x10($v1)
    *(uint32_t*)((s1) + 0x94) = v1;                             // 0x00551144: sw $v1, 0x94($s1)
label_0x551148:
    v1 = *(int32_t*)(a2);                                       // 0x00551148: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0055114c: addiu $a0, $a0, -1
    *(uint32_t*)(a1) = v1;                                      // 0x00551150: sw $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00551154: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x00551158: addiu $a1, $a1, 4
    if (a0 > 0) goto label_0x551148;                            // 0x0055115c: bgtz $a0, 0x551148
    /* nop */                                                   // 0x00551160: nop 
    a0 = 0xff55 << 16;                                          // 0x00551164: lui $a0, 0xff55
    a2 = 0x57 << 16;                                            // 0x00551168: lui $a2, 0x57
    a0 = 0xff555555;  // a0 | 0x5555                            // 0x0055116c: ori $a0, $a0, 0x5555
    v1 = 1;                                                     // 0x00551170: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x11c) = a0;                            // 0x00551174: sw $a0, 0x11c($s1)
    at = 0x57 << 16;                                            // 0x00551178: lui $at, 0x57
    *(uint8_t*)((s1) + 0x78) = v1;                              // 0x0055117c: sb $v1, 0x78($s1)
    a2 = 0x00568a9c;  // a2 + -0x7564                           // 0x00551180: addiu $a2, $a2, -0x7564
    v1 = g_0056896f;  // Global at 0x0056896f                   // 0x00551184: lbu $v1, -0x7691($at)
    a1 = s1 + 0x128;                                            // 0x00551188: addiu $a1, $s1, 0x128
    a0 = 5;                                                     // 0x0055118c: addiu $a0, $zero, 5
    v1 = v1 << 2;                                               // 0x00551190: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00551194: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x00551198: lw $v1, 0x10($v1)
    *(uint32_t*)((s1) + 0x98) = v1;                             // 0x0055119c: sw $v1, 0x98($s1)
label_0x5511a0:
    v1 = *(int32_t*)(a2);                                       // 0x005511a0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005511a4: addiu $a0, $a0, -1
    *(uint32_t*)(a1) = v1;                                      // 0x005511a8: sw $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x005511ac: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x005511b0: addiu $a1, $a1, 4
    if (a0 > 0) goto label_0x5511a0;                            // 0x005511b4: bgtz $a0, 0x5511a0
    /* nop */                                                   // 0x005511b8: nop 
    v1 = 0xff55 << 16;                                          // 0x005511bc: lui $v1, 0xff55
    a0 = 1;                                                     // 0x005511c0: addiu $a0, $zero, 1
    v1 = 0xff555555;  // v1 | 0x5555                            // 0x005511c4: ori $v1, $v1, 0x5555
    *(uint32_t*)((s1) + 0x130) = v1;                            // 0x005511c8: sw $v1, 0x130($s1)
    *(uint8_t*)((s1) + 0x79) = a0;                              // 0x005511cc: sb $a0, 0x79($s1)
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x005511d0: lbu $v1, 0xc($s1)
    *(uint16_t*)((s1) + 0x204) = v1;                            // 0x005511d4: sh $v1, 0x204($s1)
    *(uint16_t*)((s1) + 0x206) = 0;                             // 0x005511d8: sh $zero, 0x206($s1)
    goto label_0x5512cc;                                        // 0x005511dc: b 0x5512cc
    *(uint8_t*)((s1) + 2) = a0;                                 // 0x005511e0: sb $a0, 2($s1)
label_0x5511e4:
    v1 = *(int16_t*)((s1) + 0x206);                             // 0x005511e4: lh $v1, 0x206($s1)
    v1 = v1 + 1;                                                // 0x005511e8: addiu $v1, $v1, 1
    *(uint16_t*)((s1) + 0x206) = v1;                            // 0x005511ec: sh $v1, 0x206($s1)
    v1 = *(int16_t*)((s1) + 0x206);                             // 0x005511f0: lh $v1, 0x206($s1)
    v1 = v1 & 1;                                                // 0x005511f4: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x551220;                           // 0x005511f8: beqz $v1, 0x551220
    /* nop */                                                   // 0x005511fc: nop 
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x00551200: lh $a0, 0x204($s1)
    a1 = -1;                                                    // 0x00551204: addiu $a1, $zero, -1
    v1 = a0 << 2;                                               // 0x00551208: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0055120c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00551210: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00551214: addu $v1, $v1, $s1
    goto label_0x551240;                                        // 0x00551218: b 0x551240
    *(uint32_t*)((v1) + 0x11c) = a1;                            // 0x0055121c: sw $a1, 0x11c($v1)
label_0x551220:
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x00551220: lh $a0, 0x204($s1)
    v1 = 0xff55 << 16;                                          // 0x00551224: lui $v1, 0xff55
    a1 = 0xff555555;  // v1 | 0x5555                            // 0x00551228: ori $a1, $v1, 0x5555
    v1 = a0 << 2;                                               // 0x0055122c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x00551230: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00551234: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00551238: addu $v1, $v1, $s1
    *(uint32_t*)((v1) + 0x11c) = a1;                            // 0x0055123c: sw $a1, 0x11c($v1)
label_0x551240:
    a0 = *(int16_t*)((s1) + 0x206);                             // 0x00551240: lh $a0, 0x206($s1)
    v1 = 5;                                                     // 0x00551244: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x5512cc;                          // 0x00551248: bne $a0, $v1, 0x5512cc
    /* nop */                                                   // 0x0055124c: nop 
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x00551250: lh $a0, 0x204($s1)
    a1 = -1;                                                    // 0x00551254: addiu $a1, $zero, -1
    v1 = a0 << 2;                                               // 0x00551258: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0055125c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00551260: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00551264: addu $v1, $v1, $s1
    *(uint32_t*)((v1) + 0x11c) = a1;                            // 0x00551268: sw $a1, 0x11c($v1)
    v1 = *(int8_t*)((s1) + 2);                                  // 0x0055126c: lb $v1, 2($s1)
    v1 = v1 + 1;                                                // 0x00551270: addiu $v1, $v1, 1
    goto label_0x5512cc;                                        // 0x00551274: b 0x5512cc
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x00551278: sb $v1, 2($s1)
label_0x55127c:
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x0055127c: lh $a0, 0x204($s1)
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x00551280: lbu $v1, 0xc($s1)
    if (a0 == v1) goto label_0x5512cc;                          // 0x00551284: beq $a0, $v1, 0x5512cc
    a2 = 4;                                                     // 0x00551288: addiu $a2, $zero, 4
    v1 = 0xff55 << 16;                                          // 0x0055128c: lui $v1, 0xff55
    a1 = 0xff555555;  // v1 | 0x5555                            // 0x00551290: ori $a1, $v1, 0x5555
label_0x551294:
    v1 = a2 << 2;                                               // 0x00551294: sll $v1, $a2, 2
    v1 = v1 + a2;                                               // 0x00551298: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0055129c: sll $v1, $v1, 2
    a2 = a2 + 1;                                                // 0x005512a0: addiu $a2, $a2, 1
    a0 = s1 + v1;                                               // 0x005512a4: addu $a0, $s1, $v1
    v1 = (a2 < 6) ? 1 : 0;                                      // 0x005512a8: slti $v1, $a2, 6
    if (v1 != 0) goto label_0x551294;                           // 0x005512ac: bnez $v1, 0x551294
    *(uint32_t*)((a0) + 0xcc) = a1;                             // 0x005512b0: sw $a1, 0xcc($a0)
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x005512b4: lbu $v1, 0xc($s1)
    *(uint16_t*)((s1) + 0x204) = v1;                            // 0x005512b8: sh $v1, 0x204($s1)
    *(uint16_t*)((s1) + 0x206) = 0;                             // 0x005512bc: sh $zero, 0x206($s1)
    v1 = *(int8_t*)((s1) + 2);                                  // 0x005512c0: lb $v1, 2($s1)
    v1 = v1 + -1;                                               // 0x005512c4: addiu $v1, $v1, -1
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x005512c8: sb $v1, 2($s1)
label_0x5512cc:
    s0 = 0;                                                     // 0x005512cc: move $s0, $zero
label_0x5512d0:
    v1 = s1 + s0;                                               // 0x005512d0: addu $v1, $s1, $s0
label_0x5512d4:
    v1 = *(uint8_t*)((v1) + 0x74);                              // 0x005512d4: lbu $v1, 0x74($v1)
    if (v1 == 0) goto label_0x551304;                           // 0x005512d8: beqz $v1, 0x551304
    a1 = s0 << 2;                                               // 0x005512dc: sll $a1, $s0, 2
    v1 = s1 + a1;                                               // 0x005512e0: addu $v1, $s1, $a1
    a0 = *(int32_t*)((v1) + 0x84);                              // 0x005512e4: lw $a0, 0x84($v1)
    if (a0 == 0) goto label_0x551304;                           // 0x005512e8: beqz $a0, 0x551304
    /* nop */                                                   // 0x005512ec: nop 
    v0 = a1 + s0;                                               // 0x005512f0: addu $v0, $a1, $s0
    v0 = v0 << 2;                                               // 0x005512f4: sll $v0, $v0, 2
    v0 = s1 + v0;                                               // 0x005512f8: addu $v0, $s1, $v0
    func_005500e0();  // 5500e0                                 // 0x005512fc: jal 0x5500e0
    a1 = v0 + 0xc4;                                             // 0x00551300: addiu $a1, $v0, 0xc4
label_0x551304:
    s0 = s0 + 1;                                                // 0x00551304: addiu $s0, $s0, 1
    v1 = (s0 < 6) ? 1 : 0;                                      // 0x00551308: slti $v1, $s0, 6
    if (v1 != 0) goto label_0x5512d4;                           // 0x0055130c: bnez $v1, 0x5512d4
    v1 = s1 + s0;                                               // 0x00551310: addu $v1, $s1, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00551314: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00551318: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055131c: lq $s0, 0($sp)
    return;                                                     // 0x00551320: jr $ra
    sp = sp + 0x30;                                             // 0x00551324: addiu $sp, $sp, 0x30
}