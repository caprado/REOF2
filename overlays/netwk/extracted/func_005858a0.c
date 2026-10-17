void func_005858a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005858a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005858a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005858a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005858ac: sq $s0, 0($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005858b0: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x005858b4: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x58599c;                           // 0x005858b8: bnez $v1, 0x58599c
    at = 1 << 16;                                               // 0x005858bc: lui $at, 1
    at = a0 + at;                                               // 0x005858c0: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x005858c4: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x58599c;                           // 0x005858c8: bnez $v1, 0x58599c
    s0 = 0;                                                     // 0x005858cc: move $s0, $zero
    goto label_0x585994;                                        // 0x005858d0: b 0x585994
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x005858d4: slti $v1, $s0, 0x10
label_0x5858d8:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005858d8: lw $v1, -0x5d74($gp)
    v0 = s0 << 6;                                               // 0x005858dc: sll $v0, $s0, 6
    v0 = v0 + s0;                                               // 0x005858e0: addu $v0, $v0, $s0
    at = 0 | 0xfac1;                                            // 0x005858e4: ori $at, $zero, 0xfac1
    s1 = v0 << 2;                                               // 0x005858e8: sll $s1, $v0, 2
    a1 = v1 + at;                                               // 0x005858ec: addu $a1, $v1, $at
    v0 = v1 + s1;                                               // 0x005858f0: addu $v0, $v1, $s1
    at = 0 | 0xea81;                                            // 0x005858f4: ori $at, $zero, 0xea81
    func_0010ab20();  // 10ab20                                 // 0x005858f8: jal 0x10ab20
    a0 = v0 + at;                                               // 0x005858fc: addu $a0, $v0, $at
    if (v0 != 0) goto label_0x58598c;                           // 0x00585900: bnez $v0, 0x58598c
    /* nop */                                                   // 0x00585904: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585908: lw $v0, -0x5d74($gp)
    func_00584be0();  // 584be0                                 // 0x0058590c: jal 0x584be0
    a0 = v0 + 0x18f;                                            // 0x00585910: addiu $a0, $v0, 0x18f
    t4 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585914: lw $t4, -0x5d74($gp)
    v0 = v0 & 0xff;                                             // 0x00585918: andi $v0, $v0, 0xff
    v0 = v0 | 0x80;                                             // 0x0058591c: ori $v0, $v0, 0x80
    t0 = 0x5f << 16;                                            // 0x00585920: lui $t0, 0x5f
    t3 = v0 & 0xff;                                             // 0x00585924: andi $t3, $v0, 0xff
    at = 1 << 16;                                               // 0x00585928: lui $at, 1
    t0 = 0x005f3a90;  // t0 + 0x3a90                            // 0x0058592c: addiu $t0, $t0, 0x3a90
    v0 = s1 + t4;                                               // 0x00585930: addu $v0, $s1, $t4
    a0 = *(uint16_t*)((t4) + 0x1538);                           // 0x00585934: lhu $a0, 0x1538($t4)
    at = v0 + at;                                               // 0x00585938: addu $at, $v0, $at
    a1 = *(uint16_t*)((t4) + 0x153a);                           // 0x0058593c: lhu $a1, 0x153a($t4)
    a3 = *(uint16_t*)((at) + -0x147e);                          // 0x00585940: lhu $a3, -0x147e($at)
    t1 = t4 + 0x1428;                                           // 0x00585944: addiu $t1, $t4, 0x1428
    v1 = *(uint16_t*)((t4) + 0x153c);                           // 0x00585948: lhu $v1, 0x153c($t4)
    t2 = t4 + 0x1328;                                           // 0x0058594c: addiu $t2, $t4, 0x1328
    at = 1 << 16;                                               // 0x00585950: lui $at, 1
    a1 = a3 + a1;                                               // 0x00585954: addu $a1, $a3, $a1
    at = v0 + at;                                               // 0x00585958: addu $at, $v0, $at
    a1 = a1 & 0xffff;                                           // 0x0058595c: andi $a1, $a1, 0xffff
    a2 = *(uint16_t*)((at) + -0x1480);                          // 0x00585960: lhu $a2, -0x1480($at)
    v0 = *(uint16_t*)((t4) + 0x153e);                           // 0x00585964: lhu $v0, 0x153e($t4)
    a0 = a2 + a0;                                               // 0x00585968: addu $a0, $a2, $a0
    v1 = a2 + v1;                                               // 0x0058596c: addu $v1, $a2, $v1
    v0 = a3 + v0;                                               // 0x00585970: addu $v0, $a3, $v0
    a0 = a0 & 0xffff;                                           // 0x00585974: andi $a0, $a0, 0xffff
    a2 = v1 & 0xffff;                                           // 0x00585978: andi $a2, $v1, 0xffff
    func_005712f0();  // 5712f0                                 // 0x0058597c: jal 0x5712f0
    a3 = v0 & 0xffff;                                           // 0x00585980: andi $a3, $v0, 0xffff
    goto label_0x5859a0;                                        // 0x00585984: b 0x5859a0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00585988: ld $ra, 0x20($sp)
label_0x58598c:
    s0 = s0 + 1;                                                // 0x0058598c: addiu $s0, $s0, 1
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x00585990: slti $v1, $s0, 0x10
label_0x585994:
    if (v1 != 0) goto label_0x5858d8;                           // 0x00585994: bnez $v1, 0x5858d8
    /* nop */                                                   // 0x00585998: nop 
label_0x58599c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058599c: ld $ra, 0x20($sp)
label_0x5859a0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005859a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005859a4: lq $s0, 0($sp)
    return;                                                     // 0x005859a8: jr $ra
    sp = sp + 0x30;                                             // 0x005859ac: addiu $sp, $sp, 0x30
}