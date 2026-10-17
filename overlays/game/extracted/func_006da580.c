void func_006da580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006da580: addiu $sp, $sp, -0x20
    v0 = 0xb;                                                   // 0x006da584: addiu $v0, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006da588: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006da58c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006da590: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006da594: sh $v0, 0x546($a0)
    v0 = 1;                                                     // 0x006da598: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006da59c: sb $v1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x006da5a0: sb $v0, 0xbbd($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x006da5a4: lbu $v0, 0xa($a0)
    if (v0 == 0) goto label_0x6da5b8;                           // 0x006da5a8: beqz $v0, 0x6da5b8
    s0 = a0;                                                    // 0x006da5ac: move $s0, $a0
    goto label_0x6da5f0;                                        // 0x006da5b0: b 0x6da5f0
    v0 = 0x3f80 << 16;                                          // 0x006da5b4: lui $v0, 0x3f80
label_0x6da5b8:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006da5b8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006da5bc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006da5c0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006da5c4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006da5c8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6da5ec;                            // 0x006da5cc: bgtz $v0, 0x6da5ec
    /* nop */                                                   // 0x006da5d0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006da5d4: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006da5d8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006da5dc: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006da5e0: sb $zero, 0xb($s0)
    func_006ddea0();  // 6ddea0                                 // 0x006da5e4: jal 0x6ddea0
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x006da5e8: sb $zero, 0xc48($s0)
label_0x6da5ec:
    v0 = 0x3f80 << 16;                                          // 0x006da5ec: lui $v0, 0x3f80
label_0x6da5f0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006da5f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006da5f4: jal 0x55eb00
    a0 = s0;                                                    // 0x006da5f8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006da5fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006da600: lq $s0, 0($sp)
    return;                                                     // 0x006da604: jr $ra
    sp = sp + 0x20;                                             // 0x006da608: addiu $sp, $sp, 0x20
}