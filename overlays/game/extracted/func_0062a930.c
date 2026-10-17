void func_0062a930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062a930: addiu $sp, $sp, -0x20
    v1 = 0xa;                                                   // 0x0062a934: addiu $v1, $zero, 0xa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062a938: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062a93c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062a940: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62aa94;                          // 0x0062a944: beq $a1, $v1, 0x62aa94
    s0 = a0;                                                    // 0x0062a948: move $s0, $a0
    v1 = 6;                                                     // 0x0062a94c: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x62aa64;                          // 0x0062a950: beq $a1, $v1, 0x62aa64
    v1 = 5;                                                     // 0x0062a954: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x62aa4c;                          // 0x0062a958: beq $a1, $v1, 0x62aa4c
    /* nop */                                                   // 0x0062a95c: nop 
    v1 = 2;                                                     // 0x0062a960: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x62aa1c;                          // 0x0062a964: beq $a1, $v1, 0x62aa1c
    v1 = 1;                                                     // 0x0062a968: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62a9b4;                          // 0x0062a96c: beq $a1, $v1, 0x62a9b4
    /* nop */                                                   // 0x0062a970: nop 
    if (a1 == 0) goto label_0x62a984;                           // 0x0062a974: beqz $a1, 0x62a984
    /* nop */                                                   // 0x0062a978: nop 
    goto label_0x62aa9c;                                        // 0x0062a97c: b 0x62aa9c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a980: ld $ra, 0x10($sp)
label_0x62a984:
    v0 = a1 + 1;                                                // 0x0062a984: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062a988: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0062a98c: lbu $v0, 0xb($s0)
    func_00630a40();  // 630a40                                 // 0x0062a990: jal 0x630a40
    a1 = v0 + 3;                                                // 0x0062a994: addiu $a1, $v0, 3
    func_0055efb0();  // 55efb0                                 // 0x0062a998: jal 0x55efb0
    a0 = s0;                                                    // 0x0062a99c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0062a9a0: lbu $v1, 0xb($s0)
    if (v1 == 0) goto label_0x62aa98;                           // 0x0062a9a4: beqz $v1, 0x62aa98
    v1 = 2;                                                     // 0x0062a9a8: addiu $v1, $zero, 2
    goto label_0x62aa98;                                        // 0x0062a9ac: b 0x62aa98
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062a9b0: sb $v1, 0xa($s0)
label_0x62a9b4:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062a9b4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062a9b8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062a9bc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062a9c0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062a9c4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62a9e0;                           // 0x0062a9c8: bgez $v0, 0x62a9e0
    /* nop */                                                   // 0x0062a9cc: nop 
    func_0062dbe0();  // 62dbe0                                 // 0x0062a9d0: jal 0x62dbe0
    /* nop */                                                   // 0x0062a9d4: nop 
    goto label_0x62aa08;                                        // 0x0062a9d8: b 0x62aa08
    v0 = 0x3f80 << 16;                                          // 0x0062a9dc: lui $v0, 0x3f80
label_0x62a9e0:
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0062a9e0: lh $v0, 0xbf4($s0)
    at = (v0 < 0x4001) ? 1 : 0;                                 // 0x0062a9e4: slti $at, $v0, 0x4001
    if (at == 0) goto label_0x62a9fc;                           // 0x0062a9e8: beqz $at, 0x62a9fc
    a0 = s0;                                                    // 0x0062a9ec: move $a0, $s0
    at = (v0 < -0x4000) ? 1 : 0;                                // 0x0062a9f0: slti $at, $v0, -0x4000
    if (at == 0) goto label_0x62aa04;                           // 0x0062a9f4: beqz $at, 0x62aa04
    /* nop */                                                   // 0x0062a9f8: nop 
label_0x62a9fc:
    func_0062dbe0();  // 62dbe0                                 // 0x0062a9fc: jal 0x62dbe0
    /* nop */                                                   // 0x0062aa00: nop 
label_0x62aa04:
    v0 = 0x3f80 << 16;                                          // 0x0062aa04: lui $v0, 0x3f80
label_0x62aa08:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062aa08: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062aa0c: jal 0x55eb00
    a0 = s0;                                                    // 0x0062aa10: move $a0, $s0
    goto label_0x62aa98;                                        // 0x0062aa14: b 0x62aa98
    /* nop */                                                   // 0x0062aa18: nop 
label_0x62aa1c:
    v0 = 0x3f80 << 16;                                          // 0x0062aa1c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062aa20: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062aa24: jal 0x55eb00
    /* nop */                                                   // 0x0062aa28: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062aa2c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062aa30: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62aa98;                           // 0x0062aa34: blez $v1, 0x62aa98
    a0 = s0;                                                    // 0x0062aa38: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062aa3c: jal 0x62dbe0
    /* nop */                                                   // 0x0062aa40: nop 
    goto label_0x62aa98;                                        // 0x0062aa44: b 0x62aa98
    /* nop */                                                   // 0x0062aa48: nop 
label_0x62aa4c:
    v0 = a1 + 1;                                                // 0x0062aa4c: addiu $v0, $a1, 1
    a1 = 3;                                                     // 0x0062aa50: addiu $a1, $zero, 3
    func_00630a40();  // 630a40                                 // 0x0062aa54: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062aa58: sb $v0, 0xa($s0)
    goto label_0x62aa98;                                        // 0x0062aa5c: b 0x62aa98
    /* nop */                                                   // 0x0062aa60: nop 
label_0x62aa64:
    v0 = 0x3f80 << 16;                                          // 0x0062aa64: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062aa68: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062aa6c: jal 0x55eb00
    /* nop */                                                   // 0x0062aa70: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062aa74: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062aa78: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62aa98;                           // 0x0062aa7c: blez $v1, 0x62aa98
    a0 = s0;                                                    // 0x0062aa80: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062aa84: jal 0x62dbe0
    /* nop */                                                   // 0x0062aa88: nop 
    goto label_0x62aa98;                                        // 0x0062aa8c: b 0x62aa98
    /* nop */                                                   // 0x0062aa90: nop 
label_0x62aa94:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062aa94: sb $zero, 0xa($s0)
label_0x62aa98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062aa98: ld $ra, 0x10($sp)
label_0x62aa9c:
    s0 = *(vec128_t*)(sp);                                      // 0x0062aa9c: lq $s0, 0($sp)
    return;                                                     // 0x0062aaa0: jr $ra
    sp = sp + 0x20;                                             // 0x0062aaa4: addiu $sp, $sp, 0x20
}