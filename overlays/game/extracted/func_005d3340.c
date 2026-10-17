void func_005d3340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d3340: addiu $sp, $sp, -0x20
    v1 = 0x72 << 16;                                            // 0x005d3344: lui $v1, 0x72
    *(uint64_t*)(sp) = ra;                                      // 0x005d3348: sd $ra, 0($sp)
    v0 = 5;                                                     // 0x005d334c: addiu $v0, $zero, 5
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x005d3350: sw $v0, 0x10($sp)
    t1 = 0x20;                                                  // 0x005d3354: addiu $t1, $zero, 0x20
    v0 = a0 & 0xffff;                                           // 0x005d3358: andi $v0, $a0, 0xffff
    t0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d335c: lw $t0, -0x6000($gp)
    a0 = v0 + 5;                                                // 0x005d3360: addiu $a0, $v0, 5
    v1 = 0x0071b8c0;  // v1 + -0x4740                           // 0x005d3364: addiu $v1, $v1, -0x4740
    v0 = a0 << 1;                                               // 0x005d3368: sll $v0, $a0, 1
    a1 = sp + 0x10;                                             // 0x005d336c: addiu $a1, $sp, 0x10
    v0 = v0 + a0;                                               // 0x005d3370: addu $v0, $v0, $a0
    a2 = 1;                                                     // 0x005d3374: addiu $a2, $zero, 1
    a0 = v0 << 2;                                               // 0x005d3378: sll $a0, $v0, 2
    v0 = 0xff80 << 16;                                          // 0x005d337c: lui $v0, 0xff80
    a0 = v1 + a0;                                               // 0x005d3380: addu $a0, $v1, $a0
    a3 = 0xff804000;  // v0 | 0x4000                            // 0x005d3384: ori $a3, $v0, 0x4000
    v0 = *(uint16_t*)((t0) + 0x31c);                            // 0x005d3388: lhu $v0, 0x31c($t0)
    t0 = 0;                                                     // 0x005d338c: move $t0, $zero
    *(uint16_t*)((sp) + 0x14) = v0;                             // 0x005d3390: sh $v0, 0x14($sp)
    *(uint16_t*)((sp) + 0x18) = t1;                             // 0x005d3394: sh $t1, 0x18($sp)
    *(uint16_t*)((sp) + 0x1a) = t1;                             // 0x005d3398: sh $t1, 0x1a($sp)
    func_005d2fb0();  // 5d2fb0                                 // 0x005d339c: jal 0x5d2fb0
    *(uint16_t*)((sp) + 0x16) = 0;                              // 0x005d33a0: sh $zero, 0x16($sp)
    a0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d33a4: lw $a0, -0x6000($gp)
    v1 = *(uint16_t*)((a0) + 0x31c);                            // 0x005d33a8: lhu $v1, 0x31c($a0)
    v1 = v1 + 1;                                                // 0x005d33ac: addiu $v1, $v1, 1
    v1 = v1 & 0x1f;                                             // 0x005d33b0: andi $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x31c) = v1;                            // 0x005d33b4: sh $v1, 0x31c($a0)
    ra = *(int64_t*)(sp);                                       // 0x005d33b8: ld $ra, 0($sp)
    return;                                                     // 0x005d33bc: jr $ra
    sp = sp + 0x20;                                             // 0x005d33c0: addiu $sp, $sp, 0x20
}