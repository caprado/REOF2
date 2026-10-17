void func_005e37b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e37b0: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x005e37b4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e37b8: sd $ra, 0x10($sp)
    v1 = sp + 0x2c;                                             // 0x005e37bc: addiu $v1, $sp, 0x2c
    *(vec128_t*)(sp) = s0;                                      // 0x005e37c0: sq $s0, 0($sp)
    v0 = 2;                                                     // 0x005e37c4: addiu $v0, $zero, 2
    FPU_F0 = *(float*)((gp) + -0x75d0);  // Load float          // 0x005e37c8: lwc1 $f0, -0x75d0($gp)
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005e37cc: swc1 $f0, 0($v1)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005e37d0: lbu $v1, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v1;                             // 0x005e37d4: sb $v1, 0xbfc($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e37d8: lbu $v1, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v1;                             // 0x005e37dc: sb $v1, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x005e37e0: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005e37e4: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005e37e8: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e37ec: lbu $v1, 9($a0)
    if (v1 != v0) goto label_0x5e3828;                          // 0x005e37f0: bne $v1, $v0, 0x5e3828
    s0 = a0;                                                    // 0x005e37f4: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x005e37f8: jal 0x1ae5c0
    a0 = a1;                                                    // 0x005e37fc: move $a0, $a1
    v0 = v0 & 0xffff;                                           // 0x005e3800: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005e3804: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5e381c;                           // 0x005e3808: beqz $v0, 0x5e381c
    /* nop */                                                   // 0x005e380c: nop 
    v0 = 1;                                                     // 0x005e3810: addiu $v0, $zero, 1
    goto label_0x5e3844;                                        // 0x005e3814: b 0x5e3844
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005e3818: sb $v0, 9($s0)
label_0x5e381c:
    v0 = 3;                                                     // 0x005e381c: addiu $v0, $zero, 3
    goto label_0x5e3844;                                        // 0x005e3820: b 0x5e3844
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005e3824: sb $v0, 9($s0)
label_0x5e3828:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e3828: jal 0x1ae5c0
    a0 = a1;                                                    // 0x005e382c: move $a0, $a1
    v0 = v0 & 0xffff;                                           // 0x005e3830: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x005e3834: andi $v0, $v0, 3
    v0 = v0 + sp;                                               // 0x005e3838: addu $v0, $v0, $sp
    v0 = *(int8_t*)((v0) + 0x2c);                               // 0x005e383c: lb $v0, 0x2c($v0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005e3840: sb $v0, 9($s0)
label_0x5e3844:
    func_005e3c80();  // 5e3c80                                 // 0x005e3844: jal 0x5e3c80
    a0 = s0;                                                    // 0x005e3848: move $a0, $s0
    v1 = 1;                                                     // 0x005e384c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005e3850: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e3854: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e3858: lq $s0, 0($sp)
    return;                                                     // 0x005e385c: jr $ra
    sp = sp + 0x30;                                             // 0x005e3860: addiu $sp, $sp, 0x30
}