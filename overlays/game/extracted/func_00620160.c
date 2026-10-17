void func_00620160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00620160: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00620164: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00620168: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xcea);                             // 0x0062016c: lbu $v1, 0xcea($a0)
    v0 = v1 & 0x80;                                             // 0x00620170: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x6201fc;                           // 0x00620174: beqz $v0, 0x6201fc
    s0 = a0;                                                    // 0x00620178: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x0062017c: lw $v0, 0xf90($s0)
    v0 = v0 & 0xf3f;                                            // 0x00620180: andi $v0, $v0, 0xf3f
    if (v0 == 0) goto label_0x620200;                           // 0x00620184: beqz $v0, 0x620200
    v0 = 0;                                                     // 0x00620188: move $v0, $zero
    v0 = v1 | 0x20;                                             // 0x0062018c: ori $v0, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v0;                             // 0x00620190: sb $v0, 0xcea($s0)
    v1 = -2;                                                    // 0x00620194: addiu $v1, $zero, -2
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00620198: sb $zero, 0x54b($s0)
    v0 = 1;                                                     // 0x0062019c: addiu $v0, $zero, 1
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006201a0: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x006201a4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006201a8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006201ac: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006201b0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006201b4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006201b8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006201bc: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006201c0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006201c4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006201c8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006201cc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006201d0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006201d4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006201d8: jal 0x55efb0
    a0 = s0;                                                    // 0x006201dc: move $a0, $s0
    a0 = s0;                                                    // 0x006201e0: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006201e4: jal 0x65d140
    a1 = 1;                                                     // 0x006201e8: addiu $a1, $zero, 1
    func_006407b0();  // 6407b0                                 // 0x006201ec: jal 0x6407b0
    a0 = s0;                                                    // 0x006201f0: move $a0, $s0
    goto label_0x620200;                                        // 0x006201f4: b 0x620200
    v0 = 1;                                                     // 0x006201f8: addiu $v0, $zero, 1
label_0x6201fc:
    v0 = 0;                                                     // 0x006201fc: move $v0, $zero
label_0x620200:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00620200: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00620204: lq $s0, 0($sp)
    return;                                                     // 0x00620208: jr $ra
    sp = sp + 0x20;                                             // 0x0062020c: addiu $sp, $sp, 0x20
}