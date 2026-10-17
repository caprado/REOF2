void func_00587940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587940: lw $a1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00587944: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x00587948: lb $v1, 0x186($a1)
    if (v1 != v0) goto label_0x5879dc;                          // 0x0058794c: bne $v1, $v0, 0x5879dc
    /* nop */                                                   // 0x00587950: nop 
    v1 = *(int32_t*)(a0);                                       // 0x00587954: lw $v1, 0($a0)
    if (v1 != 0) goto label_0x587968;                           // 0x00587958: bnez $v1, 0x587968
    /* nop */                                                   // 0x0058795c: nop 
    goto label_0x587a10;                                        // 0x00587960: b 0x587a10
    v0 = 0;                                                     // 0x00587964: move $v0, $zero
label_0x587968:
    v0 = *(uint8_t*)((v1) + 0x4d);                              // 0x00587968: lbu $v0, 0x4d($v1)
    if (v0 != 0) goto label_0x58797c;                           // 0x0058796c: bnez $v0, 0x58797c
    /* nop */                                                   // 0x00587970: nop 
    goto label_0x587a10;                                        // 0x00587974: b 0x587a10
    v0 = 0;                                                     // 0x00587978: move $v0, $zero
label_0x58797c:
    v0 = *(int32_t*)((v1) + 4);                                 // 0x0058797c: lw $v0, 4($v1)
    if (v0 != 0) goto label_0x587990;                           // 0x00587980: bnez $v0, 0x587990
    /* nop */                                                   // 0x00587984: nop 
    goto label_0x587a10;                                        // 0x00587988: b 0x587a10
    v0 = 0;                                                     // 0x0058798c: move $v0, $zero
label_0x587990:
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00587990: lw $v0, 0xc($v0)
    if (v0 != 0) goto label_0x5879a4;                           // 0x00587994: bnez $v0, 0x5879a4
    /* nop */                                                   // 0x00587998: nop 
    goto label_0x587a10;                                        // 0x0058799c: b 0x587a10
    v0 = 0;                                                     // 0x005879a0: move $v0, $zero
label_0x5879a4:
    a0 = *(uint8_t*)((a0) + 0x4c);                              // 0x005879a4: lbu $a0, 0x4c($a0)
label_0x5879a8:
    v1 = *(uint8_t*)((v0) + 0x4c);                              // 0x005879a8: lbu $v1, 0x4c($v0)
    if (v1 != a0) goto label_0x5879c8;                          // 0x005879ac: bne $v1, $a0, 0x5879c8
    /* nop */                                                   // 0x005879b0: nop 
    v1 = *(uint8_t*)((v0) + 0x48);                              // 0x005879b4: lbu $v1, 0x48($v0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005879b8: slti $at, $v1, 2
    if (at != 0) v0 = 0;                                        // 0x005879bc: movn $v0, $zero, $at
    goto label_0x587a10;                                        // 0x005879c0: b 0x587a10
    /* nop */                                                   // 0x005879c4: nop 
label_0x5879c8:
    v0 = *(int32_t*)((v0) + 8);                                 // 0x005879c8: lw $v0, 8($v0)
    if (v0 != 0) goto label_0x5879a8;                           // 0x005879cc: bnez $v0, 0x5879a8
    /* nop */                                                   // 0x005879d0: nop 
    goto label_0x587a10;                                        // 0x005879d4: b 0x587a10
    v0 = 0;                                                     // 0x005879d8: move $v0, $zero
label_0x5879dc:
    v0 = *(uint16_t*)((a0) + 0x36);                             // 0x005879dc: lhu $v0, 0x36($a0)
    if (v0 == 0) goto label_0x587a0c;                           // 0x005879e0: beqz $v0, 0x587a0c
    /* nop */                                                   // 0x005879e4: nop 
    v1 = v0 & 0xffff;                                           // 0x005879e8: andi $v1, $v0, 0xffff
    v0 = v1 << 1;                                               // 0x005879ec: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005879f0: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005879f4: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x005879f8: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005879fc: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x00587a00: addu $v0, $a1, $v0
    goto label_0x587a10;                                        // 0x00587a04: b 0x587a10
    v0 = v0 + 0x24e0;                                           // 0x00587a08: addiu $v0, $v0, 0x24e0
label_0x587a0c:
    v0 = 0;                                                     // 0x00587a0c: move $v0, $zero
label_0x587a10:
    return;                                                     // 0x00587a10: jr $ra
}