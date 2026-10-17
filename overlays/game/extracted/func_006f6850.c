void func_006f6850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f6850: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x006f6854: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f6858: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006f685c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006f6860: sq $s0, 0($sp)
    a3 = 1;                                                     // 0x006f6864: addiu $a3, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006f6868: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006f686c: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006f6870: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006f6874: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006f6878: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x006f687c: sb $a3, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f6880: lbu $v1, 0xa($a0)
    if (v1 == a3) goto label_0x6f68f8;                          // 0x006f6884: beq $v1, $a3, 0x6f68f8
    s0 = a0;                                                    // 0x006f6888: move $s0, $a0
    if (v1 == 0) goto label_0x6f689c;                           // 0x006f688c: beqz $v1, 0x6f689c
    /* nop */                                                   // 0x006f6890: nop 
    goto label_0x6f6928;                                        // 0x006f6894: b 0x6f6928
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6898: ld $ra, 0x10($sp)
label_0x6f689c:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f689c: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x006f68a0: lui $v1, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f68a4: lbu $a2, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x006f68a8: addiu $v1, $v1, 0x65e
    a1 = a2 << 1;                                               // 0x006f68ac: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006f68b0: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006f68b4: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x006f68b8: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006f68bc: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6f6924;                           // 0x006f68c0: beqz $v1, 0x6f6924
    /* nop */                                                   // 0x006f68c4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006f68c8: lbu $v1, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x006f68cc: lui $v0, 0x41a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f68d0: mtc1 $v0, $f12
    a1 = 7;                                                     // 0x006f68d4: addiu $a1, $zero, 7
    v0 = v1 + 1;                                                // 0x006f68d8: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f68dc: sb $v0, 0xa($s0)
    func_006f7500();  // 6f7500                                 // 0x006f68e0: jal 0x6f7500
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x006f68e4: sb $a3, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f68e8: jal 0x55efb0
    a0 = s0;                                                    // 0x006f68ec: move $a0, $s0
    goto label_0x6f6924;                                        // 0x006f68f0: b 0x6f6924
    /* nop */                                                   // 0x006f68f4: nop 
label_0x6f68f8:
    v0 = 0x3f80 << 16;                                          // 0x006f68f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f68fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f6900: jal 0x55eb00
    /* nop */                                                   // 0x006f6904: nop 
    a0 = *(int8_t*)((s0) + 0xbc9);                              // 0x006f6908: lb $a0, 0xbc9($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006f690c: lh $v1, 0x92($s0)
    a0 = a0 << 8;                                               // 0x006f6910: sll $a0, $a0, 8
    a0 = (int64_t)a0 << 0x30;                                   // 0x006f6914: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006f6918: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x006f691c: addu $v1, $v1, $a0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006f6920: sh $v1, 0x92($s0)
label_0x6f6924:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6924: ld $ra, 0x10($sp)
label_0x6f6928:
    s0 = *(vec128_t*)(sp);                                      // 0x006f6928: lq $s0, 0($sp)
    return;                                                     // 0x006f692c: jr $ra
    sp = sp + 0x20;                                             // 0x006f6930: addiu $sp, $sp, 0x20
}