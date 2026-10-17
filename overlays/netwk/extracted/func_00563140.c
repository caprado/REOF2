void func_00563140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00563140: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00563144: sd $ra, 0($sp)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00563148: lw $a0, -0x5d94($gp)
    a1 = *(int8_t*)((a0) + 0x36);                               // 0x0056314c: lb $a1, 0x36($a0)
    if (a1 == 0) goto label_0x56319c;                           // 0x00563150: beqz $a1, 0x56319c
    /* nop */                                                   // 0x00563154: nop 
    v1 = *(uint8_t*)((a0) + 0x2e);                              // 0x00563158: lbu $v1, 0x2e($a0)
    v0 = 0xa;                                                   // 0x0056315c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x56319c;                          // 0x00563160: beq $v1, $v0, 0x56319c
    /* nop */                                                   // 0x00563164: nop 
    v0 = *(int8_t*)((a0) + 0x3a);                               // 0x00563168: lb $v0, 0x3a($a0)
    if (v0 < 0) goto label_0x56319c;                            // 0x0056316c: bltz $v0, 0x56319c
    /* nop */                                                   // 0x00563170: nop 
    a0 = 0x14;                                                  // 0x00563174: addiu $a0, $zero, 0x14
    func_005751c0();  // 5751c0                                 // 0x00563178: jal 0x5751c0
    a1 = 0xff00 << 16;                                          // 0x0056317c: lui $a1, 0xff00
    func_00577590();  // 577590                                 // 0x00563180: jal 0x577590
    a0 = 6;                                                     // 0x00563184: addiu $a0, $zero, 6
    a0 = 0x57 << 16;                                            // 0x00563188: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x0056318c: jal 0x577960
    a0 = 0x00574c50;  // a0 + 0x4c50                            // 0x00563190: addiu $a0, $a0, 0x4c50
    goto label_0x563338;                                        // 0x00563194: b 0x563338
    ra = *(int64_t*)(sp);                                       // 0x00563198: ld $ra, 0($sp)
label_0x56319c:
    if (a1 != 0) goto label_0x5631b8;                           // 0x0056319c: bnez $a1, 0x5631b8
    /* nop */                                                   // 0x005631a0: nop 
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x005631a4: lw $a1, 0x14($a0)
    func_005751c0();  // 5751c0                                 // 0x005631a8: jal 0x5751c0
    a0 = 0x14;                                                  // 0x005631ac: addiu $a0, $zero, 0x14
    goto label_0x563204;                                        // 0x005631b0: b 0x563204
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005631b4: lw $v1, -0x5d98($gp)
label_0x5631b8:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005631b8: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005631bc: lui $at, 7
    v0 = 1;                                                     // 0x005631c0: addiu $v0, $zero, 1
    at = v1 + at;                                               // 0x005631c4: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x717b);                           // 0x005631c8: lbu $v1, -0x717b($at)
    if (v1 != v0) goto label_0x5631f4;                          // 0x005631cc: bne $v1, $v0, 0x5631f4
    /* nop */                                                   // 0x005631d0: nop 
    v0 = *(int8_t*)((a0) + 0x3a);                               // 0x005631d4: lb $v0, 0x3a($a0)
    if (v0 != 0) goto label_0x5631f4;                           // 0x005631d8: bnez $v0, 0x5631f4
    /* nop */                                                   // 0x005631dc: nop 
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x005631e0: lw $a1, 0x14($a0)
    func_005751c0();  // 5751c0                                 // 0x005631e4: jal 0x5751c0
    a0 = 0x14;                                                  // 0x005631e8: addiu $a0, $zero, 0x14
    goto label_0x563200;                                        // 0x005631ec: b 0x563200
    /* nop */                                                   // 0x005631f0: nop 
label_0x5631f4:
    a0 = 0x14;                                                  // 0x005631f4: addiu $a0, $zero, 0x14
    func_005751c0();  // 5751c0                                 // 0x005631f8: jal 0x5751c0
    a1 = 0xff00 << 16;                                          // 0x005631fc: lui $a1, 0xff00
label_0x563200:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563200: lw $v1, -0x5d98($gp)
label_0x563204:
    at = 6 << 16;                                               // 0x00563204: lui $at, 6
    at = v1 + at;                                               // 0x00563208: addu $at, $v1, $at
    v0 = *(int8_t*)((at) + 0xdca);                              // 0x0056320c: lb $v0, 0xdca($at)
    if (v0 <= 0) goto label_0x563248;                           // 0x00563210: blez $v0, 0x563248
    at = 6 << 16;                                               // 0x00563214: lui $at, 6
    func_00577590();  // 577590                                 // 0x00563218: jal 0x577590
    a0 = 6;                                                     // 0x0056321c: addiu $a0, $zero, 6
    a0 = 0x57 << 16;                                            // 0x00563220: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00563224: jal 0x577960
    a0 = 0x00574c50;  // a0 + 0x4c50                            // 0x00563228: addiu $a0, $a0, 0x4c50
    func_00577590();  // 577590                                 // 0x0056322c: jal 0x577590
    a0 = 8;                                                     // 0x00563230: addiu $a0, $zero, 8
    a0 = 0x57 << 16;                                            // 0x00563234: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00563238: jal 0x577960
    a0 = 0x00574350;  // a0 + 0x4350                            // 0x0056323c: addiu $a0, $a0, 0x4350
    goto label_0x563334;                                        // 0x00563240: b 0x563334
    /* nop */                                                   // 0x00563244: nop 
label_0x563248:
    at = v1 + at;                                               // 0x00563248: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + 0xdcb);                             // 0x0056324c: lbu $v0, 0xdcb($at)
    if (v0 == 0) goto label_0x563274;                           // 0x00563250: beqz $v0, 0x563274
    a0 = 0;                                                     // 0x00563254: move $a0, $zero
    func_00577590();  // 577590                                 // 0x00563258: jal 0x577590
    a0 = 6;                                                     // 0x0056325c: addiu $a0, $zero, 6
    a0 = 0x57 << 16;                                            // 0x00563260: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00563264: jal 0x577960
    a0 = 0x00574c50;  // a0 + 0x4c50                            // 0x00563268: addiu $a0, $a0, 0x4c50
    goto label_0x563334;                                        // 0x0056326c: b 0x563334
    /* nop */                                                   // 0x00563270: nop 
label_0x563274:
    func_00577590();  // 577590                                 // 0x00563274: jal 0x577590
    /* nop */                                                   // 0x00563278: nop 
    a0 = 0x57 << 16;                                            // 0x0056327c: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00563280: jal 0x577960
    a0 = 0x00572300;  // a0 + 0x2300                            // 0x00563284: addiu $a0, $a0, 0x2300
    func_00577590();  // 577590                                 // 0x00563288: jal 0x577590
    a0 = 1;                                                     // 0x0056328c: addiu $a0, $zero, 1
    a0 = 0x57 << 16;                                            // 0x00563290: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00563294: jal 0x577960
    a0 = 0x00572820;  // a0 + 0x2820                            // 0x00563298: addiu $a0, $a0, 0x2820
    func_00577590();  // 577590                                 // 0x0056329c: jal 0x577590
    a0 = 2;                                                     // 0x005632a0: addiu $a0, $zero, 2
    a0 = 0x57 << 16;                                            // 0x005632a4: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x005632a8: jal 0x577960
    a0 = 0x00572af0;  // a0 + 0x2af0                            // 0x005632ac: addiu $a0, $a0, 0x2af0
    a0 = 0x57 << 16;                                            // 0x005632b0: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x005632b4: jal 0x577960
    a0 = 0x00573060;  // a0 + 0x3060                            // 0x005632b8: addiu $a0, $a0, 0x3060
    a0 = 0x57 << 16;                                            // 0x005632bc: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x005632c0: jal 0x577960
    a0 = 0x00573480;  // a0 + 0x3480                            // 0x005632c4: addiu $a0, $a0, 0x3480
    func_00577590();  // 577590                                 // 0x005632c8: jal 0x577590
    a0 = 3;                                                     // 0x005632cc: addiu $a0, $zero, 3
    a0 = 0x57 << 16;                                            // 0x005632d0: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x005632d4: jal 0x577960
    a0 = 0x00573840;  // a0 + 0x3840                            // 0x005632d8: addiu $a0, $a0, 0x3840
    func_00577590();  // 577590                                 // 0x005632dc: jal 0x577590
    a0 = 4;                                                     // 0x005632e0: addiu $a0, $zero, 4
    a0 = 0x57 << 16;                                            // 0x005632e4: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x005632e8: jal 0x577960
    a0 = 0x00573cc0;  // a0 + 0x3cc0                            // 0x005632ec: addiu $a0, $a0, 0x3cc0
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005632f0: lw $a0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005632f4: lui $at, 7
    v1 = 1;                                                     // 0x005632f8: addiu $v1, $zero, 1
    at = a0 + at;                                               // 0x005632fc: addu $at, $a0, $at
    a0 = *(uint8_t*)((at) + -0x717c);                           // 0x00563300: lbu $a0, -0x717c($at)
    if (a0 == v1) goto label_0x563334;                          // 0x00563304: beq $a0, $v1, 0x563334
    a0 = 6;                                                     // 0x00563308: addiu $a0, $zero, 6
    func_00577590();  // 577590                                 // 0x0056330c: jal 0x577590
    /* nop */                                                   // 0x00563310: nop 
    a0 = 0x57 << 16;                                            // 0x00563314: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00563318: jal 0x577960
    a0 = 0x00574c50;  // a0 + 0x4c50                            // 0x0056331c: addiu $a0, $a0, 0x4c50
    func_00577590();  // 577590                                 // 0x00563320: jal 0x577590
    a0 = 8;                                                     // 0x00563324: addiu $a0, $zero, 8
    a0 = 0x57 << 16;                                            // 0x00563328: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x0056332c: jal 0x577960
    a0 = 0x00574350;  // a0 + 0x4350                            // 0x00563330: addiu $a0, $a0, 0x4350
label_0x563334:
    ra = *(int64_t*)(sp);                                       // 0x00563334: ld $ra, 0($sp)
label_0x563338:
    return;                                                     // 0x00563338: jr $ra
    sp = sp + 0x10;                                             // 0x0056333c: addiu $sp, $sp, 0x10
}