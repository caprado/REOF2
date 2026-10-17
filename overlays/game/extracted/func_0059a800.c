void func_0059a800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0059a800: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0059a804: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059a808: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059a80c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059a810: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059a814: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059a818: sq $s0, 0($sp)
    s3 = *(int32_t*)((a0) + 0x34);                              // 0x0059a81c: lw $s3, 0x34($a0)
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x0059a820: lbu $v1, 2($s3)
    if (v1 != 0) goto label_0x59abc8;                           // 0x0059a824: bnez $v1, 0x59abc8
    s4 = a0;                                                    // 0x0059a828: move $s4, $a0
    func_001afb80();  // 1afb80                                 // 0x0059a82c: jal 0x1afb80
    a0 = s3;                                                    // 0x0059a830: move $a0, $s3
    if (v0 == 0) goto label_0x59abc8;                           // 0x0059a834: beqz $v0, 0x59abc8
    /* nop */                                                   // 0x0059a838: nop 
    at = 0x49 << 16;                                            // 0x0059a83c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0059a840: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0059a844: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x0059a848: addiu $v0, $v0, -0x3720
    v1 = a0 << 4;                                               // 0x0059a84c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0059a850: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0059a854: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0059a858: addu $v0, $v0, $v1
    s1 = *(uint8_t*)(v0);                                       // 0x0059a85c: lbu $s1, 0($v0)
    func_001afb10();  // 1afb10                                 // 0x0059a860: jal 0x1afb10
    s2 = *(uint16_t*)((s4) + 0x50);                             // 0x0059a864: lhu $s2, 0x50($s4)
    v1 = 1;                                                     // 0x0059a868: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x59a880;                          // 0x0059a86c: bne $v0, $v1, 0x59a880
    s0 = 0;                                                     // 0x0059a870: move $s0, $zero
    goto label_0x59a880;                                        // 0x0059a874: b 0x59a880
    s0 = *(uint8_t*)((s3) + 3);                                 // 0x0059a878: lbu $s0, 3($s3)
    s0 = 0;                                                     // 0x0059a87c: move $s0, $zero
label_0x59a880:
    a0 = *(uint16_t*)((s4) + 0x52);                             // 0x0059a880: lhu $a0, 0x52($s4)
    v1 = 0 | 0xffff;                                            // 0x0059a884: ori $v1, $zero, 0xffff
    if (a0 == v1) goto label_0x59aa7c;                          // 0x0059a888: beq $a0, $v1, 0x59aa7c
    /* nop */                                                   // 0x0059a88c: nop 
    v1 = a0 & 0x8000;                                           // 0x0059a890: andi $v1, $a0, 0x8000
    if (v1 == 0) goto label_0x59a8cc;                           // 0x0059a894: beqz $v1, 0x59a8cc
    v1 = a0 & 0x4000;                                           // 0x0059a898: andi $v1, $a0, 0x4000
    func_00543a40();  // 543a40                                 // 0x0059a89c: jal 0x543a40
    a0 = a0 & 0x1fff;                                           // 0x0059a8a0: andi $a0, $a0, 0x1fff
    if (v0 == 0) goto label_0x59a8b4;                           // 0x0059a8a4: beqz $v0, 0x59a8b4
    /* nop */                                                   // 0x0059a8a8: nop 
    goto label_0x59aa7c;                                        // 0x0059a8ac: b 0x59aa7c
    s2 = *(uint16_t*)((s4) + 0x54);                             // 0x0059a8b0: lhu $s2, 0x54($s4)
label_0x59a8b4:
    v0 = *(uint16_t*)((s4) + 0x52);                             // 0x0059a8b4: lhu $v0, 0x52($s4)
    func_00543a10();  // 543a10                                 // 0x0059a8b8: jal 0x543a10
    a0 = v0 & 0x1fff;                                           // 0x0059a8bc: andi $a0, $v0, 0x1fff
    goto label_0x59aa80;                                        // 0x0059a8c0: b 0x59aa80
    a1 = *(uint8_t*)((s4) + 0x6d);                              // 0x0059a8c4: lbu $a1, 0x6d($s4)
    v1 = a0 & 0x4000;                                           // 0x0059a8c8: andi $v1, $a0, 0x4000
label_0x59a8cc:
    if (v1 == 0) goto label_0x59a968;                           // 0x0059a8cc: beqz $v1, 0x59a968
    /* nop */                                                   // 0x0059a8d0: nop 
    at = 0x49 << 16;                                            // 0x0059a8d4: lui $at, 0x49
    v1 = g_00490109;  // Global at 0x00490109                   // 0x0059a8d8: lbu $v1, 0x109($at)
    at = (v1 < 8) ? 1 : 0;                                      // 0x0059a8dc: slti $at, $v1, 8
    if (at == 0) goto label_0x59a940;                           // 0x0059a8e0: beqz $at, 0x59a940
    /* nop */                                                   // 0x0059a8e4: nop 
    at = 0x72 << 16;                                            // 0x0059a8e8: lui $at, 0x72
    a0 = 8;                                                     // 0x0059a8ec: addiu $a0, $zero, 8
    a3 = *(uint8_t*)((s3) + 3);                                 // 0x0059a8f0: lbu $a3, 3($s3)
    a2 = g_00718820;  // Global at 0x00718820                   // 0x0059a8f4: lw $a2, -0x77e0($at)
    func_0058e0a0();  // 58e0a0                                 // 0x0059a8f8: jal 0x58e0a0
    a1 = a0;                                                    // 0x0059a8fc: move $a1, $a0
    a1 = *(uint16_t*)((s4) + 0x52);                             // 0x0059a900: lhu $a1, 0x52($s4)
    v1 = s0 << 4;                                               // 0x0059a904: sll $v1, $s0, 4
    a3 = v1 + s0;                                               // 0x0059a908: addu $a3, $v1, $s0
    a0 = 0x39 << 16;                                            // 0x0059a90c: lui $a0, 0x39
    a2 = a3 << 2;                                               // 0x0059a910: sll $a2, $a3, 2
    v1 = 0x39 << 16;                                            // 0x0059a914: lui $v1, 0x39
    a2 = a3 + a2;                                               // 0x0059a918: addu $a2, $a3, $a2
    a0 = 0x003896d0;  // a0 + -0x6930                           // 0x0059a91c: addiu $a0, $a0, -0x6930
    a2 = a2 << 5;                                               // 0x0059a920: sll $a2, $a2, 5
    v1 = 0x003896d4;  // v1 + -0x692c                           // 0x0059a924: addiu $v1, $v1, -0x692c
    a0 = a0 + a2;                                               // 0x0059a928: addu $a0, $a0, $a2
    v1 = v1 + a2;                                               // 0x0059a92c: addu $v1, $v1, $a2
    a1 = a1 & 0x1fff;                                           // 0x0059a930: andi $a1, $a1, 0x1fff
    *(uint32_t*)(a0) = a1;                                      // 0x0059a934: sw $a1, 0($a0)
    goto label_0x59a960;                                        // 0x0059a938: b 0x59a960
    *(uint32_t*)(v1) = s4;                                      // 0x0059a93c: sw $s4, 0($v1)
label_0x59a940:
    at = 0x31 << 16;                                            // 0x0059a940: lui $at, 0x31
    v1 = g_00308096;  // Global at 0x00308096                   // 0x0059a944: lbu $v1, -0x7f6a($at)
    if (v1 == 0) goto label_0x59abc8;                           // 0x0059a948: beqz $v1, 0x59abc8
    /* nop */                                                   // 0x0059a94c: nop 
    a0 = 0x23;                                                  // 0x0059a950: addiu $a0, $zero, 0x23
    a1 = 0;                                                     // 0x0059a954: move $a1, $zero
    func_005430a0();  // 5430a0                                 // 0x0059a958: jal 0x5430a0
    a2 = 0x3c;                                                  // 0x0059a95c: addiu $a2, $zero, 0x3c
label_0x59a960:
    goto label_0x59abcc;                                        // 0x0059a960: b 0x59abcc
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059a964: ld $ra, 0x50($sp)
label_0x59a968:
    v0 = a0 & 0x2000;                                           // 0x0059a968: andi $v0, $a0, 0x2000
    if (v0 == 0) goto label_0x59a9f8;                           // 0x0059a96c: beqz $v0, 0x59a9f8
    /* nop */                                                   // 0x0059a970: nop 
    func_005439e0();  // 5439e0                                 // 0x0059a974: jal 0x5439e0
    a0 = a0 & 0x1fff;                                           // 0x0059a978: andi $a0, $a0, 0x1fff
    if (v0 == 0) goto label_0x59a98c;                           // 0x0059a97c: beqz $v0, 0x59a98c
    /* nop */                                                   // 0x0059a980: nop 
    goto label_0x59aa7c;                                        // 0x0059a984: b 0x59aa7c
    s2 = *(uint16_t*)((s4) + 0x54);                             // 0x0059a988: lhu $s2, 0x54($s4)
label_0x59a98c:
    at = 0x72 << 16;                                            // 0x0059a98c: lui $at, 0x72
    a3 = *(uint8_t*)((s3) + 3);                                 // 0x0059a990: lbu $a3, 3($s3)
    a2 = g_0071882c;  // Global at 0x0071882c                   // 0x0059a994: lw $a2, -0x77d4($at)
    a0 = 8;                                                     // 0x0059a998: addiu $a0, $zero, 8
    func_0058e0a0();  // 58e0a0                                 // 0x0059a99c: jal 0x58e0a0
    a1 = 0xb;                                                   // 0x0059a9a0: addiu $a1, $zero, 0xb
    a1 = *(uint16_t*)((s4) + 0x52);                             // 0x0059a9a4: lhu $a1, 0x52($s4)
    v0 = s0 << 4;                                               // 0x0059a9a8: sll $v0, $s0, 4
    a2 = v0 + s0;                                               // 0x0059a9ac: addu $a2, $v0, $s0
    a0 = 0x39 << 16;                                            // 0x0059a9b0: lui $a0, 0x39
    v0 = a2 << 2;                                               // 0x0059a9b4: sll $v0, $a2, 2
    a0 = 0x003896d0;  // a0 + -0x6930                           // 0x0059a9b8: addiu $a0, $a0, -0x6930
    a2 = a2 + v0;                                               // 0x0059a9bc: addu $a2, $a2, $v0
    v1 = s2 & 0xffff;                                           // 0x0059a9c0: andi $v1, $s2, 0xffff
    v0 = 0x39 << 16;                                            // 0x0059a9c4: lui $v0, 0x39
    a2 = a2 << 5;                                               // 0x0059a9c8: sll $a2, $a2, 5
    v0 = 0x003896d4;  // v0 + -0x692c                           // 0x0059a9cc: addiu $v0, $v0, -0x692c
    a0 = a0 + a2;                                               // 0x0059a9d0: addu $a0, $a0, $a2
    a1 = a1 & 0x1fff;                                           // 0x0059a9d4: andi $a1, $a1, 0x1fff
    v0 = v0 + a2;                                               // 0x0059a9d8: addu $v0, $v0, $a2
    *(uint32_t*)(a0) = a1;                                      // 0x0059a9dc: sw $a1, 0($a0)
    *(uint32_t*)(v0) = v1;                                      // 0x0059a9e0: sw $v1, 0($v0)
    v0 = *(uint16_t*)((s4) + 0x52);                             // 0x0059a9e4: lhu $v0, 0x52($s4)
    func_005439a0();  // 5439a0                                 // 0x0059a9e8: jal 0x5439a0
    a0 = v0 & 0x1fff;                                           // 0x0059a9ec: andi $a0, $v0, 0x1fff
    goto label_0x59abc8;                                        // 0x0059a9f0: b 0x59abc8
    /* nop */                                                   // 0x0059a9f4: nop 
label_0x59a9f8:
    func_005439e0();  // 5439e0                                 // 0x0059a9f8: jal 0x5439e0
    a0 = a0 & 0x1fff;                                           // 0x0059a9fc: andi $a0, $a0, 0x1fff
    if (v0 == 0) goto label_0x59aa10;                           // 0x0059aa00: beqz $v0, 0x59aa10
    /* nop */                                                   // 0x0059aa04: nop 
    goto label_0x59aa7c;                                        // 0x0059aa08: b 0x59aa7c
    s2 = *(uint16_t*)((s4) + 0x54);                             // 0x0059aa0c: lhu $s2, 0x54($s4)
label_0x59aa10:
    at = 0x72 << 16;                                            // 0x0059aa10: lui $at, 0x72
    a3 = *(uint8_t*)((s3) + 3);                                 // 0x0059aa14: lbu $a3, 3($s3)
    a2 = g_0071881c;  // Global at 0x0071881c                   // 0x0059aa18: lw $a2, -0x77e4($at)
    a0 = 8;                                                     // 0x0059aa1c: addiu $a0, $zero, 8
    func_0058e0a0();  // 58e0a0                                 // 0x0059aa20: jal 0x58e0a0
    a1 = 7;                                                     // 0x0059aa24: addiu $a1, $zero, 7
    a1 = *(uint16_t*)((s4) + 0x52);                             // 0x0059aa28: lhu $a1, 0x52($s4)
    v0 = s0 << 4;                                               // 0x0059aa2c: sll $v0, $s0, 4
    a2 = v0 + s0;                                               // 0x0059aa30: addu $a2, $v0, $s0
    a0 = 0x39 << 16;                                            // 0x0059aa34: lui $a0, 0x39
    v0 = a2 << 2;                                               // 0x0059aa38: sll $v0, $a2, 2
    a0 = 0x003896d0;  // a0 + -0x6930                           // 0x0059aa3c: addiu $a0, $a0, -0x6930
    a2 = a2 + v0;                                               // 0x0059aa40: addu $a2, $a2, $v0
    v1 = s2 & 0xffff;                                           // 0x0059aa44: andi $v1, $s2, 0xffff
    v0 = 0x39 << 16;                                            // 0x0059aa48: lui $v0, 0x39
    a2 = a2 << 5;                                               // 0x0059aa4c: sll $a2, $a2, 5
    v0 = 0x003896d4;  // v0 + -0x692c                           // 0x0059aa50: addiu $v0, $v0, -0x692c
    a0 = a0 + a2;                                               // 0x0059aa54: addu $a0, $a0, $a2
    a1 = a1 & 0x1fff;                                           // 0x0059aa58: andi $a1, $a1, 0x1fff
    v0 = v0 + a2;                                               // 0x0059aa5c: addu $v0, $v0, $a2
    *(uint32_t*)(a0) = a1;                                      // 0x0059aa60: sw $a1, 0($a0)
    *(uint32_t*)(v0) = v1;                                      // 0x0059aa64: sw $v1, 0($v0)
    v0 = *(uint16_t*)((s4) + 0x52);                             // 0x0059aa68: lhu $v0, 0x52($s4)
    func_005439a0();  // 5439a0                                 // 0x0059aa6c: jal 0x5439a0
    a0 = v0 & 0x1fff;                                           // 0x0059aa70: andi $a0, $v0, 0x1fff
    goto label_0x59abc8;                                        // 0x0059aa74: b 0x59abc8
    /* nop */                                                   // 0x0059aa78: nop 
label_0x59aa7c:
    a1 = *(uint8_t*)((s4) + 0x6d);                              // 0x0059aa7c: lbu $a1, 0x6d($s4)
label_0x59aa80:
    if (a1 == 0) goto label_0x59aaac;                           // 0x0059aa80: beqz $a1, 0x59aaac
    /* nop */                                                   // 0x0059aa84: nop 
    a0 = s1 & 0xff;                                             // 0x0059aa88: andi $a0, $s1, 0xff
    v1 = 1;                                                     // 0x0059aa8c: addiu $v1, $zero, 1
    v1 = v1 << a0;                                              // 0x0059aa90: sllv $v1, $v1, $a0
    v1 = a1 & v1;                                               // 0x0059aa94: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x59abc8;                           // 0x0059aa98: beqz $v1, 0x59abc8
    /* nop */                                                   // 0x0059aa9c: nop 
    v0 = a0 << 1;                                               // 0x0059aaa0: sll $v0, $a0, 1
    v0 = v0 + s4;                                               // 0x0059aaa4: addu $v0, $v0, $s4
    s2 = *(uint16_t*)((v0) + 0x58);                             // 0x0059aaa8: lhu $s2, 0x58($v0)
label_0x59aaac:
    a0 = *(int32_t*)((s4) + 0x74);                              // 0x0059aaac: lw $a0, 0x74($s4)
    v0 = -1;                                                    // 0x0059aab0: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x59ab2c;                          // 0x0059aab4: beq $a0, $v0, 0x59ab2c
    /* nop */                                                   // 0x0059aab8: nop 
    v1 = *(int16_t*)((s4) + 0x6a);                              // 0x0059aabc: lh $v1, 0x6a($s4)
    v0 = *(int16_t*)((s4) + 0x68);                              // 0x0059aac0: lh $v0, 0x68($s4)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0059aac4: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x59ab2c;                           // 0x0059aac8: bnez $v0, 0x59ab2c
    /* nop */                                                   // 0x0059aacc: nop 
    if (a0 != 0) goto label_0x59aaf0;                           // 0x0059aad0: bnez $a0, 0x59aaf0
    v0 = 1;                                                     // 0x0059aad4: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s4) + 0x70);                              // 0x0059aad8: lw $a0, 0x70($s4)
    func_005433f0();  // 5433f0                                 // 0x0059aadc: jal 0x5433f0
    a1 = 1;                                                     // 0x0059aae0: addiu $a1, $zero, 1
    goto label_0x59ab30;                                        // 0x0059aae4: b 0x59ab30
    a1 = *(int16_t*)((s4) + 0x68);                              // 0x0059aae8: lh $a1, 0x68($s4)
    v0 = 1;                                                     // 0x0059aaec: addiu $v0, $zero, 1
label_0x59aaf0:
    if (a0 != v0) goto label_0x59ab2c;                          // 0x0059aaf0: bne $a0, $v0, 0x59ab2c
    /* nop */                                                   // 0x0059aaf4: nop 
    func_001afb10();  // 1afb10                                 // 0x0059aaf8: jal 0x1afb10
    /* nop */                                                   // 0x0059aafc: nop 
    a1 = 1;                                                     // 0x0059ab00: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59ab20;                          // 0x0059ab04: bne $v0, $a1, 0x59ab20
    /* nop */                                                   // 0x0059ab08: nop 
    a0 = *(int32_t*)((s4) + 0x70);                              // 0x0059ab0c: lw $a0, 0x70($s4)
    func_00543620();  // 543620                                 // 0x0059ab10: jal 0x543620
    a2 = *(uint8_t*)((s3) + 3);                                 // 0x0059ab14: lbu $a2, 3($s3)
    goto label_0x59ab2c;                                        // 0x0059ab18: b 0x59ab2c
    /* nop */                                                   // 0x0059ab1c: nop 
label_0x59ab20:
    a0 = *(int32_t*)((s4) + 0x70);                              // 0x0059ab20: lw $a0, 0x70($s4)
    func_00543620();  // 543620                                 // 0x0059ab24: jal 0x543620
    a2 = 0;                                                     // 0x0059ab28: move $a2, $zero
label_0x59ab2c:
    a1 = *(int16_t*)((s4) + 0x68);                              // 0x0059ab2c: lh $a1, 0x68($s4)
label_0x59ab30:
    if (a1 == 0) goto label_0x59ab68;                           // 0x0059ab30: beqz $a1, 0x59ab68
    /* nop */                                                   // 0x0059ab34: nop 
    a0 = *(int16_t*)((s4) + 0x6a);                              // 0x0059ab38: lh $a0, 0x6a($s4)
    v0 = (int64_t)a1 << 0x30;                                   // 0x0059ab3c: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059ab40: dsra32 $v0, $v0, 0x10
    v1 = a0 & 0xffff;                                           // 0x0059ab44: andi $v1, $a0, 0xffff
    at = (a0 < v0) ? 1 : 0;                                     // 0x0059ab48: slt $at, $a0, $v0
    v1 = s2 + v1;                                               // 0x0059ab4c: addu $v1, $s2, $v1
    if (at == 0) goto label_0x59ab64;                           // 0x0059ab50: beqz $at, 0x59ab64
    s2 = v1 & 0xffff;                                           // 0x0059ab54: andi $s2, $v1, 0xffff
    v0 = a0 + 1;                                                // 0x0059ab58: addiu $v0, $a0, 1
    goto label_0x59ab68;                                        // 0x0059ab5c: b 0x59ab68
    *(uint16_t*)((s4) + 0x6a) = v0;                             // 0x0059ab60: sh $v0, 0x6a($s4)
label_0x59ab64:
    *(uint16_t*)((s4) + 0x6a) = a1;                             // 0x0059ab64: sh $a1, 0x6a($s4)
label_0x59ab68:
    v1 = *(uint16_t*)((s4) + 0x52);                             // 0x0059ab68: lhu $v1, 0x52($s4)
    v0 = 0 | 0xffff;                                            // 0x0059ab6c: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x59ab94;                          // 0x0059ab70: beq $v1, $v0, 0x59ab94
    a0 = s2;                                                    // 0x0059ab74: move $a0, $s2
    a0 = s2;                                                    // 0x0059ab78: move $a0, $s2
    a1 = 0x3c;                                                  // 0x0059ab7c: addiu $a1, $zero, 0x3c
    func_00543120();  // 543120                                 // 0x0059ab80: jal 0x543120
    a2 = 2;                                                     // 0x0059ab84: addiu $a2, $zero, 2
    goto label_0x59aba4;                                        // 0x0059ab88: b 0x59aba4
    a0 = *(uint8_t*)((s4) + 0x6c);                              // 0x0059ab8c: lbu $a0, 0x6c($s4)
    a0 = s2;                                                    // 0x0059ab90: move $a0, $s2
label_0x59ab94:
    a1 = 0x3c;                                                  // 0x0059ab94: addiu $a1, $zero, 0x3c
    func_00543120();  // 543120                                 // 0x0059ab98: jal 0x543120
    a2 = 4;                                                     // 0x0059ab9c: addiu $a2, $zero, 4
    a0 = *(uint8_t*)((s4) + 0x6c);                              // 0x0059aba0: lbu $a0, 0x6c($s4)
label_0x59aba4:
    v1 = 0xff;                                                  // 0x0059aba4: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x59abb8;                          // 0x0059aba8: beq $a0, $v1, 0x59abb8
    /* nop */                                                   // 0x0059abac: nop 
    func_005952d0();  // 5952d0                                 // 0x0059abb0: jal 0x5952d0
    a1 = *(uint16_t*)((s4) + 0x56);                             // 0x0059abb4: lhu $a1, 0x56($s4)
label_0x59abb8:
    v1 = *(uint8_t*)((s4) + 0x6e);                              // 0x0059abb8: lbu $v1, 0x6e($s4)
    if (v1 == 0) goto label_0x59abc8;                           // 0x0059abbc: beqz $v1, 0x59abc8
    /* nop */                                                   // 0x0059abc0: nop 
    *(uint8_t*)((s4) + 0x3c) = 0;                               // 0x0059abc4: sb $zero, 0x3c($s4)
label_0x59abc8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059abc8: ld $ra, 0x50($sp)
label_0x59abcc:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059abcc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059abd0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059abd4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059abd8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059abdc: lq $s0, 0($sp)
    return;                                                     // 0x0059abe0: jr $ra
    sp = sp + 0x60;                                             // 0x0059abe4: addiu $sp, $sp, 0x60
}