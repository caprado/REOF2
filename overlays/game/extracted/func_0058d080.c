void func_0058d080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058d080: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x0058d084: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058d088: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x0058d08c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0058d090: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0058d094: sb $a1, 0x32($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0058d098: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x0058d09c: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0058d0a0: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0058d0a4: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x0058d0a8: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0058d0ac: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058d0b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x58d0e8;                          // 0x0058d0b4: beq $a1, $v1, 0x58d0e8
    s0 = a0;                                                    // 0x0058d0b8: move $s0, $a0
    if (a1 == 0) goto label_0x58d0cc;                           // 0x0058d0bc: beqz $a1, 0x58d0cc
    /* nop */                                                   // 0x0058d0c0: nop 
    goto label_0x58d118;                                        // 0x0058d0c4: b 0x58d118
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d0c8: ld $ra, 0x10($sp)
label_0x58d0cc:
    v0 = a1 + 1;                                                // 0x0058d0cc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058d0d0: mtc1 $zero, $f12
    a1 = 0xf;                                                   // 0x0058d0d4: addiu $a1, $zero, 0xf
    func_0058d9d0();  // 58d9d0                                 // 0x0058d0d8: jal 0x58d9d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058d0dc: sb $v0, 0xa($s0)
    goto label_0x58d114;                                        // 0x0058d0e0: b 0x58d114
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0058d0e4: sb $zero, 0xbbb($s0)
label_0x58d0e8:
    v0 = 0x3f80 << 16;                                          // 0x0058d0e8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058d0ec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058d0f0: jal 0x55eb00
    /* nop */                                                   // 0x0058d0f4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058d0f8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058d0fc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58d114;                           // 0x0058d100: blez $v1, 0x58d114
    a0 = s0;                                                    // 0x0058d104: move $a0, $s0
    a1 = 4;                                                     // 0x0058d108: addiu $a1, $zero, 4
    func_0058d5f0();  // 58d5f0                                 // 0x0058d10c: jal 0x58d5f0
    a2 = 0;                                                     // 0x0058d110: move $a2, $zero
label_0x58d114:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d114: ld $ra, 0x10($sp)
label_0x58d118:
    s0 = *(vec128_t*)(sp);                                      // 0x0058d118: lq $s0, 0($sp)
    return;                                                     // 0x0058d11c: jr $ra
    sp = sp + 0x20;                                             // 0x0058d120: addiu $sp, $sp, 0x20
}