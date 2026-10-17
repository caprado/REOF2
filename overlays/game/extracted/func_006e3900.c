void func_006e3900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e3900: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006e3904: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e3908: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e390c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e3910: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e3914: move $s1, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x006e3918: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x6e3b1c;                          // 0x006e391c: beq $a0, $v1, 0x6e3b1c
    s0 = s1 + 0x60;                                             // 0x006e3920: addiu $s0, $s1, 0x60
    v1 = 1;                                                     // 0x006e3924: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e396c;                          // 0x006e3928: beq $a0, $v1, 0x6e396c
    /* nop */                                                   // 0x006e392c: nop 
    if (a0 == 0) goto label_0x6e3940;                           // 0x006e3930: beqz $a0, 0x6e3940
    v1 = a0 + 1;                                                // 0x006e3934: addiu $v1, $a0, 1
    goto label_0x6e3b34;                                        // 0x006e3938: b 0x6e3b34
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e393c: ld $ra, 0x20($sp)
label_0x6e3940:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3940: sb $v1, 4($s1)
    a0 = 0x47 << 16;                                            // 0x006e3944: lui $a0, 0x47
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006e3948: lw $a1, 0xc($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x006e394c: addiu $a0, $a0, 0x76e0
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e3950: lw $v1, 0x10($s0)
    a1 = a1 << 6;                                               // 0x006e3954: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x006e3958: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x006e395c: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e3960: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006e3964: lh $v1, 0($v1)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006e3968: sw $v1, 0x18($s0)
label_0x6e396c:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e396c: lw $a0, 0x64($s1)
    a1 = 0x49 << 16;                                            // 0x006e3970: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e3974: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e3978: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e397c: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e3980: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e3984: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e3988: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e398c: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e3990: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e3994: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e39c4;                           // 0x006e3998: beqz $v1, 0x6e39c4
    /* nop */                                                   // 0x006e399c: nop 
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006e39a0: lw $a1, 0xc($s0)
    a0 = 0x47 << 16;                                            // 0x006e39a4: lui $a0, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e39a8: lw $v1, 0x10($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x006e39ac: addiu $a0, $a0, 0x76e0
    a1 = a1 << 6;                                               // 0x006e39b0: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x006e39b4: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x006e39b8: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e39bc: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = 0;                                       // 0x006e39c0: sh $zero, 0($v1)
label_0x6e39c4:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006e39c4: lw $a1, 0xc($s0)
    a0 = 0x47 << 16;                                            // 0x006e39c8: lui $a0, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e39cc: lw $v1, 0x10($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x006e39d0: addiu $a0, $a0, 0x76e0
    a1 = a1 << 6;                                               // 0x006e39d4: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x006e39d8: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x006e39dc: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e39e0: addu $v1, $v1, $a0
    a0 = *(int16_t*)(v1);                                       // 0x006e39e4: lh $a0, 0($v1)
    if (a0 > 0) goto label_0x6e3a74;                            // 0x006e39e8: bgtz $a0, 0x6e3a74
    /* nop */                                                   // 0x006e39ec: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e39f0: lb $v1, 4($s1)
    v0 = 0x75 << 16;                                            // 0x006e39f4: lui $v0, 0x75
    v0 = 0x0074df40;  // v0 + -0x20c0                           // 0x006e39f8: addiu $v0, $v0, -0x20c0
    a1 = 0x18;                                                  // 0x006e39fc: addiu $a1, $zero, 0x18
    v1 = v1 + 1;                                                // 0x006e3a00: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3a04: sb $v1, 4($s1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e3a08: lw $a0, 4($s0)
    v1 = a0 << 1;                                               // 0x006e3a0c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006e3a10: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006e3a14: sll $v1, $v1, 2
    func_001b8170();  // 1b8170                                 // 0x006e3a18: jal 0x1b8170
    a0 = v0 + v1;                                               // 0x006e3a1c: addu $a0, $v0, $v1
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006e3a20: lw $a1, 4($s0)
    v0 = 0x3f80 << 16;                                          // 0x006e3a24: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e3a28: mtc1 $v0, $f12
    v1 = 0x75 << 16;                                            // 0x006e3a2c: lui $v1, 0x75
    a0 = 0x75 << 16;                                            // 0x006e3a30: lui $a0, 0x75
    v1 = 0x0074dfc0;  // v1 + -0x2040                           // 0x006e3a34: addiu $v1, $v1, -0x2040
    v0 = 0x75 << 16;                                            // 0x006e3a38: lui $v0, 0x75
    a0 = 0x0074df40;  // a0 + -0x20c0                           // 0x006e3a3c: addiu $a0, $a0, -0x20c0
    v0 = 0x0074dfd8;  // v0 + -0x2028                           // 0x006e3a40: addiu $v0, $v0, -0x2028
    a2 = a1 << 1;                                               // 0x006e3a44: sll $a2, $a1, 1
    v0 = v0 + a1;                                               // 0x006e3a48: addu $v0, $v0, $a1
    a1 = a2 + a1;                                               // 0x006e3a4c: addu $a1, $a2, $a1
    v1 = v1 + a2;                                               // 0x006e3a50: addu $v1, $v1, $a2
    a2 = a1 << 2;                                               // 0x006e3a54: sll $a2, $a1, 2
    a0 = a0 + a2;                                               // 0x006e3a58: addu $a0, $a0, $a2
    a1 = *(int16_t*)(v1);                                       // 0x006e3a5c: lh $a1, 0($v1)
    a2 = *(uint8_t*)(v0);                                       // 0x006e3a60: lbu $a2, 0($v0)
    func_005b2c80();  // 5b2c80                                 // 0x006e3a64: jal 0x5b2c80
    a3 = 1;                                                     // 0x006e3a68: addiu $a3, $zero, 1
    goto label_0x6e3b30;                                        // 0x006e3a6c: b 0x6e3b30
    /* nop */                                                   // 0x006e3a70: nop 
label_0x6e3a74:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e3a74: lw $v1, 0x18($s0)
    if (v1 == a0) goto label_0x6e3af0;                          // 0x006e3a78: beq $v1, $a0, 0x6e3af0
    /* nop */                                                   // 0x006e3a7c: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e3a80: lw $a0, 4($s0)
    v0 = 0x75 << 16;                                            // 0x006e3a84: lui $v0, 0x75
    v0 = 0x0074df40;  // v0 + -0x20c0                           // 0x006e3a88: addiu $v0, $v0, -0x20c0
    a1 = 0x1a;                                                  // 0x006e3a8c: addiu $a1, $zero, 0x1a
    v1 = a0 << 1;                                               // 0x006e3a90: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006e3a94: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006e3a98: sll $v1, $v1, 2
    func_001b8170();  // 1b8170                                 // 0x006e3a9c: jal 0x1b8170
    a0 = v0 + v1;                                               // 0x006e3aa0: addu $a0, $v0, $v1
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006e3aa4: lw $a1, 4($s0)
    v0 = 0x3f80 << 16;                                          // 0x006e3aa8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e3aac: mtc1 $v0, $f12
    v1 = 0x75 << 16;                                            // 0x006e3ab0: lui $v1, 0x75
    a0 = 0x75 << 16;                                            // 0x006e3ab4: lui $a0, 0x75
    v1 = 0x0074dfc0;  // v1 + -0x2040                           // 0x006e3ab8: addiu $v1, $v1, -0x2040
    v0 = 0x75 << 16;                                            // 0x006e3abc: lui $v0, 0x75
    a0 = 0x0074df40;  // a0 + -0x20c0                           // 0x006e3ac0: addiu $a0, $a0, -0x20c0
    v0 = 0x0074dfd8;  // v0 + -0x2028                           // 0x006e3ac4: addiu $v0, $v0, -0x2028
    a2 = a1 << 1;                                               // 0x006e3ac8: sll $a2, $a1, 1
    v0 = v0 + a1;                                               // 0x006e3acc: addu $v0, $v0, $a1
    a1 = a2 + a1;                                               // 0x006e3ad0: addu $a1, $a2, $a1
    v1 = v1 + a2;                                               // 0x006e3ad4: addu $v1, $v1, $a2
    a2 = a1 << 2;                                               // 0x006e3ad8: sll $a2, $a1, 2
    a0 = a0 + a2;                                               // 0x006e3adc: addu $a0, $a0, $a2
    a1 = *(int16_t*)(v1);                                       // 0x006e3ae0: lh $a1, 0($v1)
    a2 = *(uint8_t*)(v0);                                       // 0x006e3ae4: lbu $a2, 0($v0)
    func_005b2c80();  // 5b2c80                                 // 0x006e3ae8: jal 0x5b2c80
    a3 = 0;                                                     // 0x006e3aec: move $a3, $zero
label_0x6e3af0:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006e3af0: lw $a1, 0xc($s0)
    a0 = 0x47 << 16;                                            // 0x006e3af4: lui $a0, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e3af8: lw $v1, 0x10($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x006e3afc: addiu $a0, $a0, 0x76e0
    a1 = a1 << 6;                                               // 0x006e3b00: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x006e3b04: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x006e3b08: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e3b0c: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006e3b10: lh $v1, 0($v1)
    goto label_0x6e3b30;                                        // 0x006e3b14: b 0x6e3b30
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006e3b18: sw $v1, 0x18($s0)
label_0x6e3b1c:
    a0 = *(int32_t*)(s0);                                       // 0x006e3b1c: lw $a0, 0($s0)
    func_005433f0();  // 5433f0                                 // 0x006e3b20: jal 0x5433f0
    a1 = 1;                                                     // 0x006e3b24: addiu $a1, $zero, 1
    func_0058e1a0();  // 58e1a0                                 // 0x006e3b28: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e3b2c: move $a0, $s1
label_0x6e3b30:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e3b30: ld $ra, 0x20($sp)
label_0x6e3b34:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e3b34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e3b38: lq $s0, 0($sp)
    return;                                                     // 0x006e3b3c: jr $ra
    sp = sp + 0x30;                                             // 0x006e3b40: addiu $sp, $sp, 0x30
}