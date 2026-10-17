void func_005c38c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c38c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c38c4: sd $ra, 0($sp)
    func_005c4480();  // 5c4480                                 // 0x005c38c8: jal 0x5c4480
    a0 = -0x10;                                                 // 0x005c38cc: addiu $a0, $zero, -0x10
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c38d0: lw $a0, -0x5c20($gp)
    v0 = *(uint8_t*)((a0) + 0x4e);                              // 0x005c38d4: lbu $v0, 0x4e($a0)
    at = ((unsigned)v0 < (unsigned)0x39) ? 1 : 0;               // 0x005c38d8: sltiu $at, $v0, 0x39
    if (at == 0) goto label_0x5c3a10;                           // 0x005c38dc: beqz $at, 0x5c3a10
    v1 = 0x60 << 16;                                            // 0x005c38e0: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005c38e4: sll $v0, $v0, 2
    v1 = 0x005fc780;  // v1 + -0x3880                           // 0x005c38e8: addiu $v1, $v1, -0x3880
    v0 = v0 + v1;                                               // 0x005c38ec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c38f0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005c38f4: jr $v0
    /* nop */                                                   // 0x005c38f8: nop 
label_0x5c38fc:
    func_005c3a30();  // 5c3a30                                 // 0x005c38fc: jal 0x5c3a30
    /* nop */                                                   // 0x005c3900: nop 
    goto label_0x5c3a14;                                        // 0x005c3904: b 0x5c3a14
    a0 = -0x20;                                                 // 0x005c3908: addiu $a0, $zero, -0x20
label_0x5c390c:
    func_005c3c20();  // 5c3c20                                 // 0x005c390c: jal 0x5c3c20
    a0 = 2;                                                     // 0x005c3910: addiu $a0, $zero, 2
    goto label_0x5c3a10;                                        // 0x005c3914: b 0x5c3a10
    /* nop */                                                   // 0x005c3918: nop 
label_0x5c391c:
    func_005c3c20();  // 5c3c20                                 // 0x005c391c: jal 0x5c3c20
    a0 = 0;                                                     // 0x005c3920: move $a0, $zero
    goto label_0x5c3a10;                                        // 0x005c3924: b 0x5c3a10
    /* nop */                                                   // 0x005c3928: nop 
label_0x5c392c:
    func_005c3c20();  // 5c3c20                                 // 0x005c392c: jal 0x5c3c20
    a0 = 1;                                                     // 0x005c3930: addiu $a0, $zero, 1
    goto label_0x5c3a10;                                        // 0x005c3934: b 0x5c3a10
    /* nop */                                                   // 0x005c3938: nop 
label_0x5c393c:
    func_005c3c20();  // 5c3c20                                 // 0x005c393c: jal 0x5c3c20
    a0 = 0;                                                     // 0x005c3940: move $a0, $zero
    goto label_0x5c3a10;                                        // 0x005c3944: b 0x5c3a10
    /* nop */                                                   // 0x005c3948: nop 
label_0x5c394c:
    func_005c3c20();  // 5c3c20                                 // 0x005c394c: jal 0x5c3c20
    a0 = 0;                                                     // 0x005c3950: move $a0, $zero
    goto label_0x5c3a10;                                        // 0x005c3954: b 0x5c3a10
    /* nop */                                                   // 0x005c3958: nop 
label_0x5c395c:
    func_005c3c20();  // 5c3c20                                 // 0x005c395c: jal 0x5c3c20
    a0 = 0;                                                     // 0x005c3960: move $a0, $zero
    goto label_0x5c3a10;                                        // 0x005c3964: b 0x5c3a10
    /* nop */                                                   // 0x005c3968: nop 
label_0x5c396c:
    func_005c3c20();  // 5c3c20                                 // 0x005c396c: jal 0x5c3c20
    a0 = 0;                                                     // 0x005c3970: move $a0, $zero
    goto label_0x5c3a10;                                        // 0x005c3974: b 0x5c3a10
    /* nop */                                                   // 0x005c3978: nop 
label_0x5c397c:
    func_005c3c20();  // 5c3c20                                 // 0x005c397c: jal 0x5c3c20
    a0 = 0;                                                     // 0x005c3980: move $a0, $zero
    goto label_0x5c3a10;                                        // 0x005c3984: b 0x5c3a10
    /* nop */                                                   // 0x005c3988: nop 
label_0x5c398c:
    func_005c3c20();  // 5c3c20                                 // 0x005c398c: jal 0x5c3c20
    a0 = 0;                                                     // 0x005c3990: move $a0, $zero
    goto label_0x5c3a10;                                        // 0x005c3994: b 0x5c3a10
    /* nop */                                                   // 0x005c3998: nop 
label_0x5c399c:
    v1 = *(int8_t*)((a0) + 0x23);                               // 0x005c399c: lb $v1, 0x23($a0)
    v0 = 3;                                                     // 0x005c39a0: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5c39bc;                          // 0x005c39a4: bne $v1, $v0, 0x5c39bc
    /* nop */                                                   // 0x005c39a8: nop 
    func_005c3af0();  // 5c3af0                                 // 0x005c39ac: jal 0x5c3af0
    /* nop */                                                   // 0x005c39b0: nop 
    goto label_0x5c3a10;                                        // 0x005c39b4: b 0x5c3a10
    /* nop */                                                   // 0x005c39b8: nop 
label_0x5c39bc:
    func_005c3a30();  // 5c3a30                                 // 0x005c39bc: jal 0x5c3a30
    /* nop */                                                   // 0x005c39c0: nop 
    goto label_0x5c3a10;                                        // 0x005c39c4: b 0x5c3a10
    /* nop */                                                   // 0x005c39c8: nop 
label_0x5c39cc:
    func_005c3a30();  // 5c3a30                                 // 0x005c39cc: jal 0x5c3a30
    /* nop */                                                   // 0x005c39d0: nop 
    func_005c3ce0();  // 5c3ce0                                 // 0x005c39d4: jal 0x5c3ce0
    /* nop */                                                   // 0x005c39d8: nop 
    goto label_0x5c3a10;                                        // 0x005c39dc: b 0x5c3a10
    /* nop */                                                   // 0x005c39e0: nop 
label_0x5c39e4:
    func_005c3bb0();  // 5c3bb0                                 // 0x005c39e4: jal 0x5c3bb0
    a0 = 0;                                                     // 0x005c39e8: move $a0, $zero
    func_005c3bb0();  // 5c3bb0                                 // 0x005c39ec: jal 0x5c3bb0
    a0 = 1;                                                     // 0x005c39f0: addiu $a0, $zero, 1
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c39f4: lw $v0, -0x5c20($gp)
    v0 = *(uint8_t*)((v0) + 0x29);                              // 0x005c39f8: lbu $v0, 0x29($v0)
    v0 = v0 & 0x20;                                             // 0x005c39fc: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5c3a10;                           // 0x005c3a00: beqz $v0, 0x5c3a10
    a0 = 2;                                                     // 0x005c3a04: addiu $a0, $zero, 2
    func_005c3bb0();  // 5c3bb0                                 // 0x005c3a08: jal 0x5c3bb0
    /* nop */                                                   // 0x005c3a0c: nop 
label_0x5c3a10:
    a0 = -0x20;                                                 // 0x005c3a10: addiu $a0, $zero, -0x20
label_0x5c3a14:
    func_005c4480();  // 5c4480                                 // 0x005c3a14: jal 0x5c4480
    /* nop */                                                   // 0x005c3a18: nop 
    ra = *(int64_t*)(sp);                                       // 0x005c3a1c: ld $ra, 0($sp)
    return;                                                     // 0x005c3a20: jr $ra
    sp = sp + 0x10;                                             // 0x005c3a24: addiu $sp, $sp, 0x10
}