void func_005e1950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e1950: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005e1954: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1958: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e195c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1960: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e1a2c;                          // 0x005e1964: beq $a1, $v1, 0x5e1a2c
    s0 = a0;                                                    // 0x005e1968: move $s0, $a0
    if (a1 == 0) goto label_0x5e197c;                           // 0x005e196c: beqz $a1, 0x5e197c
    /* nop */                                                   // 0x005e1970: nop 
    goto label_0x5e1a64;                                        // 0x005e1974: b 0x5e1a64
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1978: ld $ra, 0x10($sp)
label_0x5e197c:
    v0 = a1 + 1;                                                // 0x005e197c: addiu $v0, $a1, 1
    a1 = 0;                                                     // 0x005e1980: move $a1, $zero
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1984: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e1988: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e198c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e1990: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005e1994: lbu $a0, 0xbfc($s0)
    v1 = 4;                                                     // 0x005e1998: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x5e1a60;                          // 0x005e199c: bne $a0, $v1, 0x5e1a60
    /* nop */                                                   // 0x005e19a0: nop 
    a0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005e19a4: lbu $a0, 0xbfd($s0)
    v1 = 1;                                                     // 0x005e19a8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5e1a60;                          // 0x005e19ac: bne $a0, $v1, 0x5e1a60
    a1 = 0x72 << 16;                                            // 0x005e19b0: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x005e19b4: lui $v0, 0x4780
    a1 = 0x0071cba0;  // a1 + -0x3460                           // 0x005e19b8: addiu $a1, $a1, -0x3460
    a0 = sp + 0x20;                                             // 0x005e19bc: addiu $a0, $sp, 0x20
    v1 = g_0071cba0;  // Global at 0x0071cba0                   // 0x005e19c0: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005e19c4: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e19c8: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005e19cc: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e19d0: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005e19d4: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e19d8: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e19dc: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e19e0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e19e4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e19e8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e19ec: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e19f0: nop 
    /* nop */                                                   // 0x005e19f4: nop 
    func_00191970();  // 191970                                 // 0x005e19f8: jal 0x191970
    /* nop */                                                   // 0x005e19fc: nop 
    a0 = s0 + 0x38;                                             // 0x005e1a00: addiu $a0, $s0, 0x38
    a2 = sp + 0x20;                                             // 0x005e1a04: addiu $a2, $sp, 0x20
    func_003434f0();  // 3434f0                                 // 0x005e1a08: jal 0x3434f0
    a1 = a0;                                                    // 0x005e1a0c: move $a1, $a0
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005e1a10: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005e1a14: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005e1a18: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x005e1a1c: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x005e1a20: swc1 $f1, 0x48($s0)
    goto label_0x5e1a60;                                        // 0x005e1a24: b 0x5e1a60
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x005e1a28: swc1 $f0, 0x4c($s0)
label_0x5e1a2c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e1a2c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005e1a30: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e1a34: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e1a38: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e1a3c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e1a54;                           // 0x005e1a40: bgez $v0, 0x5e1a54
    v0 = 0x3f80 << 16;                                          // 0x005e1a44: lui $v0, 0x3f80
    func_005e3870();  // 5e3870                                 // 0x005e1a48: jal 0x5e3870
    /* nop */                                                   // 0x005e1a4c: nop 
    v0 = 0x3f80 << 16;                                          // 0x005e1a50: lui $v0, 0x3f80
label_0x5e1a54:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e1a54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e1a58: jal 0x55eb00
    a0 = s0;                                                    // 0x005e1a5c: move $a0, $s0
label_0x5e1a60:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1a60: ld $ra, 0x10($sp)
label_0x5e1a64:
    s0 = *(vec128_t*)(sp);                                      // 0x005e1a64: lq $s0, 0($sp)
    return;                                                     // 0x005e1a68: jr $ra
    sp = sp + 0x30;                                             // 0x005e1a6c: addiu $sp, $sp, 0x30
}