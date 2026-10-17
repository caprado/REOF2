/** @category game/ui @status complete @author caprado */
void func_00543230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543230: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x00543234: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x00543238: sd $ra, 0($sp)
    a2 = 0xf << 16;                                             // 0x0054323c: lui $a2, 0xf
    a1 = g_003136e8;  // Global at 0x003136e8                   // 0x00543240: lw $a1, 0x36e8($at)
    v1 = 2;                                                     // 0x00543244: addiu $v1, $zero, 2
    a0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00543248: lw $a0, -0x6080($gp)
    at = 0x31 << 16;                                            // 0x0054324c: lui $at, 0x31
    *(uint16_t*)((a0) + 0x50) = a1;                             // 0x00543250: sh $a1, 0x50($a0)
    a1 = g_003136e0;  // Global at 0x003136e0                   // 0x00543254: lw $a1, 0x36e0($at)
    a0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00543258: lw $a0, -0x6080($gp)
    at = 0x31 << 16;                                            // 0x0054325c: lui $at, 0x31
    *(uint16_t*)((a0) + 0x52) = a1;                             // 0x00543260: sh $a1, 0x52($a0)
    a3 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00543264: lw $a3, -0x6080($gp)
    a1 = g_003136f8;  // Global at 0x003136f8                   // 0x00543268: lhu $a1, 0x36f8($at)
    a0 = *(uint16_t*)((a3) + 0x52);                             // 0x0054326c: lhu $a0, 0x52($a3)
    at = 0x31 << 16;                                            // 0x00543270: lui $at, 0x31
    a0 = a1 | a0;                                               // 0x00543274: or $a0, $a1, $a0
    *(uint16_t*)((a3) + 0x54) = a0;                             // 0x00543278: sh $a0, 0x54($a3)
    a3 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x0054327c: lw $a3, -0x6080($gp)
    a1 = g_003136e8;  // Global at 0x003136e8                   // 0x00543280: lw $a1, 0x36e8($at)
    a0 = *(uint16_t*)((a3) + 0x50);                             // 0x00543284: lhu $a0, 0x50($a3)
    a1 = a1 & a2;                                               // 0x00543288: and $a1, $a1, $a2
    at = 0x31 << 16;                                            // 0x0054328c: lui $at, 0x31
    a1 = (unsigned)a1 >> 0x10;                                  // 0x00543290: srl $a1, $a1, 0x10
    a1 = a1 & 0xffff;                                           // 0x00543294: andi $a1, $a1, 0xffff
    a0 = a1 | a0;                                               // 0x00543298: or $a0, $a1, $a0
    *(uint16_t*)((a3) + 0x56) = a0;                             // 0x0054329c: sh $a0, 0x56($a3)
    a3 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x005432a0: lw $a3, -0x6080($gp)
    a1 = g_003136e0;  // Global at 0x003136e0                   // 0x005432a4: lw $a1, 0x36e0($at)
    a0 = *(uint16_t*)((a3) + 0x52);                             // 0x005432a8: lhu $a0, 0x52($a3)
    a1 = a1 & a2;                                               // 0x005432ac: and $a1, $a1, $a2
    at = 0x31 << 16;                                            // 0x005432b0: lui $at, 0x31
    a1 = (unsigned)a1 >> 0x10;                                  // 0x005432b4: srl $a1, $a1, 0x10
    a1 = a1 & 0xffff;                                           // 0x005432b8: andi $a1, $a1, 0xffff
    a0 = a1 | a0;                                               // 0x005432bc: or $a0, $a1, $a0
    *(uint16_t*)((a3) + 0x58) = a0;                             // 0x005432c0: sh $a0, 0x58($a3)
    a3 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x005432c4: lw $a3, -0x6080($gp)
    a0 = g_003136f8;  // Global at 0x003136f8                   // 0x005432c8: lw $a0, 0x36f8($at)
    a1 = *(uint16_t*)((a3) + 0x58);                             // 0x005432cc: lhu $a1, 0x58($a3)
    a2 = a0 & a2;                                               // 0x005432d0: and $a2, $a0, $a2
    a2 = (unsigned)a2 >> 0x10;                                  // 0x005432d4: srl $a2, $a2, 0x10
    a0 = *(uint16_t*)((a3) + 0x54);                             // 0x005432d8: lhu $a0, 0x54($a3)
    a2 = a2 & 0xffff;                                           // 0x005432dc: andi $a2, $a2, 0xffff
    a1 = a2 | a1;                                               // 0x005432e0: or $a1, $a2, $a1
    a0 = a0 | a1;                                               // 0x005432e4: or $a0, $a0, $a1
    *(uint16_t*)((a3) + 0x5a) = a0;                             // 0x005432e8: sh $a0, 0x5a($a3)
    a0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x005432ec: lw $a0, -0x6080($gp)
    a1 = *(int8_t*)(a0);                                        // 0x005432f0: lb $a1, 0($a0)
    if (a1 == v1) goto label_0x543334;                          // 0x005432f4: beq $a1, $v1, 0x543334
    v1 = 1;                                                     // 0x005432f8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x543324;                          // 0x005432fc: beq $a1, $v1, 0x543324
    /* nop */                                                   // 0x00543300: nop 
    if (a1 == 0) goto label_0x543314;                           // 0x00543304: beqz $a1, 0x543314
    /* nop */                                                   // 0x00543308: nop 
    goto label_0x543340;                                        // 0x0054330c: b 0x543340
    ra = *(int64_t*)(sp);                                       // 0x00543310: ld $ra, 0($sp)
label_0x543314:
    func_00543350();  // 543350                                 // 0x00543314: jal 0x543350
    /* nop */                                                   // 0x00543318: nop 
    goto label_0x54333c;                                        // 0x0054331c: b 0x54333c
    /* nop */                                                   // 0x00543320: nop 
label_0x543324:
    func_00543420();  // 543420                                 // 0x00543324: jal 0x543420
    /* nop */                                                   // 0x00543328: nop 
    goto label_0x54333c;                                        // 0x0054332c: b 0x54333c
    /* nop */                                                   // 0x00543330: nop 
label_0x543334:
    func_00543a50();  // 543a50                                 // 0x00543334: jal 0x543a50
    /* nop */                                                   // 0x00543338: nop 
label_0x54333c:
    ra = *(int64_t*)(sp);                                       // 0x0054333c: ld $ra, 0($sp)
label_0x543340:
    return;                                                     // 0x00543340: jr $ra
    sp = sp + 0x10;                                             // 0x00543344: addiu $sp, $sp, 0x10
}