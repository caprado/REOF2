void func_0062d0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062d0a0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0062d0a4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062d0a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062d0ac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062d0b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62d11c;                          // 0x0062d0b4: beq $a1, $v1, 0x62d11c
    s0 = a0;                                                    // 0x0062d0b8: move $s0, $a0
    if (a1 == 0) goto label_0x62d0cc;                           // 0x0062d0bc: beqz $a1, 0x62d0cc
    /* nop */                                                   // 0x0062d0c0: nop 
    goto label_0x62d168;                                        // 0x0062d0c4: b 0x62d168
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062d0c8: ld $ra, 0x10($sp)
label_0x62d0cc:
    v0 = a1 + 1;                                                // 0x0062d0cc: addiu $v0, $a1, 1
    a1 = 0x28;                                                  // 0x0062d0d0: addiu $a1, $zero, 0x28
    func_00630a40();  // 630a40                                 // 0x0062d0d4: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d0d8: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d0dc: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x0062d0e0: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x0062d0e4: addiu $a0, $a0, 0x7a90
    v1 = 0x76 << 16;                                            // 0x0062d0e8: lui $v1, 0x76
    a2 = 0xff;                                                  // 0x0062d0ec: addiu $a2, $zero, 0xff
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0062d0f0: addiu $v1, $v1, 0x675
    a0 = a0 + a1;                                               // 0x0062d0f4: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a2;                                       // 0x0062d0f8: sb $a2, 0($a0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0062d0fc: sh $zero, 0xc4c($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d100: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x0062d104: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0062d108: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0062d10c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0062d110: addu $v1, $v1, $a0
    goto label_0x62d164;                                        // 0x0062d114: b 0x62d164
    *(uint8_t*)(v1) = 0;                                        // 0x0062d118: sb $zero, 0($v1)
label_0x62d11c:
    v0 = 0x3f80 << 16;                                          // 0x0062d11c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062d120: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062d124: jal 0x55eb00
    /* nop */                                                   // 0x0062d128: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062d12c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062d130: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62d164;                           // 0x0062d134: blez $v1, 0x62d164
    /* nop */                                                   // 0x0062d138: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0062d13c: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x62d158;                           // 0x0062d140: blez $v0, 0x62d158
    a0 = s0;                                                    // 0x0062d144: move $a0, $s0
    func_0062e1d0();  // 62e1d0                                 // 0x0062d148: jal 0x62e1d0
    a0 = s0;                                                    // 0x0062d14c: move $a0, $s0
    goto label_0x62d164;                                        // 0x0062d150: b 0x62d164
    /* nop */                                                   // 0x0062d154: nop 
label_0x62d158:
    a1 = 4;                                                     // 0x0062d158: addiu $a1, $zero, 4
    func_0062e320();  // 62e320                                 // 0x0062d15c: jal 0x62e320
    a2 = 0;                                                     // 0x0062d160: move $a2, $zero
label_0x62d164:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062d164: ld $ra, 0x10($sp)
label_0x62d168:
    s0 = *(vec128_t*)(sp);                                      // 0x0062d168: lq $s0, 0($sp)
    return;                                                     // 0x0062d16c: jr $ra
    sp = sp + 0x20;                                             // 0x0062d170: addiu $sp, $sp, 0x20
}