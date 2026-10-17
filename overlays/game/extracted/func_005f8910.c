void func_005f8910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f8910: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x005f8914: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f8918: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f891c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005f8920: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5f8a34;                          // 0x005f8924: beq $a2, $v1, 0x5f8a34
    s0 = a0;                                                    // 0x005f8928: move $s0, $a0
    v1 = 0xa;                                                   // 0x005f892c: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x5f8a34;                          // 0x005f8930: beq $a2, $v1, 0x5f8a34
    a1 = 1;                                                     // 0x005f8934: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5f89c4;                          // 0x005f8938: beq $a2, $a1, 0x5f89c4
    /* nop */                                                   // 0x005f893c: nop 
    if (a2 == 0) goto label_0x5f8950;                           // 0x005f8940: beqz $a2, 0x5f8950
    v1 = a2 + 1;                                                // 0x005f8944: addiu $v1, $a2, 1
    goto label_0x5f8a40;                                        // 0x005f8948: b 0x5f8a40
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f894c: ld $ra, 0x10($sp)
label_0x5f8950:
    v0 = 2;                                                     // 0x005f8950: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f8954: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f8958: lbu $v1, 0xbbb($s0)
    if (v1 == v0) goto label_0x5f89a4;                          // 0x005f895c: beq $v1, $v0, 0x5f89a4
    /* nop */                                                   // 0x005f8960: nop 
    if (v1 == a1) goto label_0x5f8990;                          // 0x005f8964: beq $v1, $a1, 0x5f8990
    /* nop */                                                   // 0x005f8968: nop 
    if (v1 == 0) goto label_0x5f897c;                           // 0x005f896c: beqz $v1, 0x5f897c
    /* nop */                                                   // 0x005f8970: nop 
    goto label_0x5f89b4;                                        // 0x005f8974: b 0x5f89b4
    a0 = s0;                                                    // 0x005f8978: move $a0, $s0
label_0x5f897c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f897c: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f8980: jal 0x5fea40
    a1 = 0;                                                     // 0x005f8984: move $a1, $zero
    goto label_0x5f89b0;                                        // 0x005f8988: b 0x5f89b0
    /* nop */                                                   // 0x005f898c: nop 
label_0x5f8990:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f8990: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f8994: jal 0x5fea40
    a1 = 0;                                                     // 0x005f8998: move $a1, $zero
    goto label_0x5f89b0;                                        // 0x005f899c: b 0x5f89b0
    /* nop */                                                   // 0x005f89a0: nop 
label_0x5f89a4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f89a4: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f89a8: jal 0x5fea40
    /* nop */                                                   // 0x005f89ac: nop 
label_0x5f89b0:
    a0 = s0;                                                    // 0x005f89b0: move $a0, $s0
label_0x5f89b4:
    func_0055efb0();  // 55efb0                                 // 0x005f89b4: jal 0x55efb0
    /* nop */                                                   // 0x005f89b8: nop 
    goto label_0x5f8a3c;                                        // 0x005f89bc: b 0x5f8a3c
    /* nop */                                                   // 0x005f89c0: nop 
label_0x5f89c4:
    v0 = 0x3f80 << 16;                                          // 0x005f89c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f89c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f89cc: jal 0x55eb00
    /* nop */                                                   // 0x005f89d0: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005f89d4: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x005f89d8: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005f89dc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5f8a14;                          // 0x005f89e0: bne $a0, $v1, 0x5f8a14
    a0 = s0;                                                    // 0x005f89e4: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005f89e8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005f89ec: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005f89f0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005f89f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005f89f8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5f8a3c;                            // 0x005f89fc: bgtz $v1, 0x5f8a3c
    a0 = s0;                                                    // 0x005f8a00: move $a0, $s0
    func_005fc040();  // 5fc040                                 // 0x005f8a04: jal 0x5fc040
    /* nop */                                                   // 0x005f8a08: nop 
    goto label_0x5f8a3c;                                        // 0x005f8a0c: b 0x5f8a3c
    /* nop */                                                   // 0x005f8a10: nop 
label_0x5f8a14:
    func_00612150();  // 612150                                 // 0x005f8a14: jal 0x612150
    a1 = 0xfa;                                                  // 0x005f8a18: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5f8a3c;                           // 0x005f8a1c: beqz $v0, 0x5f8a3c
    a0 = s0;                                                    // 0x005f8a20: move $a0, $s0
    func_005fc5d0();  // 5fc5d0                                 // 0x005f8a24: jal 0x5fc5d0
    /* nop */                                                   // 0x005f8a28: nop 
    goto label_0x5f8a3c;                                        // 0x005f8a2c: b 0x5f8a3c
    /* nop */                                                   // 0x005f8a30: nop 
label_0x5f8a34:
    func_005ff150();  // 5ff150                                 // 0x005f8a34: jal 0x5ff150
    a0 = s0;                                                    // 0x005f8a38: move $a0, $s0
label_0x5f8a3c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f8a3c: ld $ra, 0x10($sp)
label_0x5f8a40:
    s0 = *(vec128_t*)(sp);                                      // 0x005f8a40: lq $s0, 0($sp)
    return;                                                     // 0x005f8a44: jr $ra
    sp = sp + 0x20;                                             // 0x005f8a48: addiu $sp, $sp, 0x20
}