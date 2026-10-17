void func_006232b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006232b0: addiu $sp, $sp, -0x10
    v0 = 0x80 << 16;                                            // 0x006232b4: lui $v0, 0x80
    *(uint64_t*)(sp) = ra;                                      // 0x006232b8: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006232bc: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x006232c0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6232d4;                           // 0x006232c4: bnez $v0, 0x6232d4
    v0 = 0;                                                     // 0x006232c8: move $v0, $zero
    goto label_0x623370;                                        // 0x006232cc: b 0x623370
    ra = *(int64_t*)(sp);                                       // 0x006232d0: ld $ra, 0($sp)
label_0x6232d4:
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x006232d4: lw $v1, 0xf90($a0)
    v0 = v1 & 8;                                                // 0x006232d8: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x623324;                           // 0x006232dc: beqz $v0, 0x623324
    v0 = v1 & 4;                                                // 0x006232e0: andi $v0, $v1, 4
    v1 = a1 & 0xff;                                             // 0x006232e4: andi $v1, $a1, 0xff
    v0 = v1 << 1;                                               // 0x006232e8: sll $v0, $v1, 1
    a1 = 1;                                                     // 0x006232ec: addiu $a1, $zero, 1
    v1 = v0 + v1;                                               // 0x006232f0: addu $v1, $v0, $v1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006232f4: sb $a1, 8($a0)
    v0 = 0x72 << 16;                                            // 0x006232f8: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x006232fc: sll $v1, $v1, 3
    v0 = 0x0071eb32;  // v0 + -0x14ce                           // 0x00623300: addiu $v0, $v0, -0x14ce
    v0 = v0 + v1;                                               // 0x00623304: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00623308: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0062330c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x00623310: sb $a1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623314: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00623318: sb $zero, 0xb($a0)
    goto label_0x62336c;                                        // 0x0062331c: b 0x62336c
    v0 = 1;                                                     // 0x00623320: addiu $v0, $zero, 1
label_0x623324:
    if (v0 == 0) goto label_0x623368;                           // 0x00623324: beqz $v0, 0x623368
    v1 = a1 & 0xff;                                             // 0x00623328: andi $v1, $a1, 0xff
    v0 = v1 << 1;                                               // 0x0062332c: sll $v0, $v1, 1
    a1 = 1;                                                     // 0x00623330: addiu $a1, $zero, 1
    v1 = v0 + v1;                                               // 0x00623334: addu $v1, $v0, $v1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00623338: sb $a1, 8($a0)
    v0 = 0x72 << 16;                                            // 0x0062333c: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00623340: sll $v1, $v1, 3
    v0 = 0x0071eb34;  // v0 + -0x14cc                           // 0x00623344: addiu $v0, $v0, -0x14cc
    v0 = v0 + v1;                                               // 0x00623348: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0062334c: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00623350: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x00623354: sb $a1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623358: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0062335c: sb $zero, 0xb($a0)
    goto label_0x62336c;                                        // 0x00623360: b 0x62336c
    v0 = 1;                                                     // 0x00623364: addiu $v0, $zero, 1
label_0x623368:
    v0 = 0;                                                     // 0x00623368: move $v0, $zero
label_0x62336c:
    ra = *(int64_t*)(sp);                                       // 0x0062336c: ld $ra, 0($sp)
label_0x623370:
    return;                                                     // 0x00623370: jr $ra
    sp = sp + 0x10;                                             // 0x00623374: addiu $sp, $sp, 0x10
}