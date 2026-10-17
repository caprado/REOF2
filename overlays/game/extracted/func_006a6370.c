void func_006a6370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a6370: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006a6374: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a6378: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a637c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006a6380: lhu $v1, 0x546($a0)
    v1 = v1 | 1;                                                // 0x006a6384: ori $v1, $v1, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006a6388: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006a638c: sb $a1, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a6390: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6a63d4;                          // 0x006a6394: beq $v1, $a1, 0x6a63d4
    s0 = a0;                                                    // 0x006a6398: move $s0, $a0
    if (v1 == 0) goto label_0x6a63ac;                           // 0x006a639c: beqz $v1, 0x6a63ac
    /* nop */                                                   // 0x006a63a0: nop 
    goto label_0x6a6430;                                        // 0x006a63a4: b 0x6a6430
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a63a8: ld $ra, 0x10($sp)
label_0x6a63ac:
    v0 = v1 + 1;                                                // 0x006a63ac: addiu $v0, $v1, 1
    a1 = 3;                                                     // 0x006a63b0: addiu $a1, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a63b4: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a63b8: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a63bc: jal 0x6aa920
    *(uint8_t*)((s0) + 0xbbb) = a1;                             // 0x006a63c0: sb $a1, 0xbbb($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a63c4: jal 0x55efb0
    a0 = s0;                                                    // 0x006a63c8: move $a0, $s0
    goto label_0x6a642c;                                        // 0x006a63cc: b 0x6a642c
    /* nop */                                                   // 0x006a63d0: nop 
label_0x6a63d4:
    v0 = 0x3f80 << 16;                                          // 0x006a63d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a63d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a63dc: jal 0x55eb00
    /* nop */                                                   // 0x006a63e0: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a63e4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a63e8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a63ec: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a642c;                          // 0x006a63f0: bne $a0, $v1, 0x6a642c
    /* nop */                                                   // 0x006a63f4: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006a63f8: lh $v1, 0x92($s0)
    v0 = 0x4240 << 16;                                          // 0x006a63fc: lui $v0, 0x4240
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6400: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006a6404: move $a0, $s0
    a1 = 2;                                                     // 0x006a6408: addiu $a1, $zero, 2
    v0 = v1 + 0x7fff;                                           // 0x006a640c: addiu $v0, $v1, 0x7fff
    v0 = v0 + 1;                                                // 0x006a6410: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a6414: jal 0x6aa920
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006a6418: sh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x006a641c: move $a0, $s0
    a1 = 1;                                                     // 0x006a6420: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006a6424: jal 0x6aa1f0
    a2 = 4;                                                     // 0x006a6428: addiu $a2, $zero, 4
label_0x6a642c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a642c: ld $ra, 0x10($sp)
label_0x6a6430:
    s0 = *(vec128_t*)(sp);                                      // 0x006a6430: lq $s0, 0($sp)
    return;                                                     // 0x006a6434: jr $ra
    sp = sp + 0x20;                                             // 0x006a6438: addiu $sp, $sp, 0x20
}