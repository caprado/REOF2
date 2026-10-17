void func_0055a520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055a520: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055a524: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055a528: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055a52c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55a5a0;                           // 0x0055a530: bnez $v0, 0x55a5a0
    a0 = 0x1a;                                                  // 0x0055a534: addiu $a0, $zero, 0x1a
    a0 = sp + 0x1c;                                             // 0x0055a538: addiu $a0, $sp, 0x1c
    func_0055e3d0();  // 55e3d0                                 // 0x0055a53c: jal 0x55e3d0
    a1 = sp + 0x1f;                                             // 0x0055a540: addiu $a1, $sp, 0x1f
    a2 = *(uint16_t*)((sp) + 0x1c);                             // 0x0055a544: lhu $a2, 0x1c($sp)
    a1 = 0x164;                                                 // 0x0055a548: addiu $a1, $zero, 0x164
    a0 = 0x64 << 16;                                            // 0x0055a54c: lui $a0, 0x64
    v1 = 0x64 << 16;                                            // 0x0055a550: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x0055a554: lui $v0, 0x64
    a0 = 0x0063e6c8;  // a0 + -0x1938                           // 0x0055a558: addiu $a0, $a0, -0x1938
    v1 = 0x0063e6dc;  // v1 + -0x1924                           // 0x0055a55c: addiu $v1, $v1, -0x1924
    v0 = 0x0063e6c0;  // v0 + -0x1940                           // 0x0055a560: addiu $v0, $v0, -0x1940
    at = 0x64 << 16;                                            // 0x0055a564: lui $at, 0x64
    a3 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x0055a568: mult $a3, $a2, $a1
    a1 = a0 + a3;                                               // 0x0055a56c: addu $a1, $a0, $a3
    a0 = v1 + a3;                                               // 0x0055a570: addu $a0, $v1, $a3
    *(uint16_t*)(a1) = a2;                                      // 0x0055a574: sh $a2, 0($a1)
    v1 = v0 + a3;                                               // 0x0055a578: addu $v1, $v0, $a3
    v0 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055a57c: lbu $v0, 0x1f($sp)
    *(uint8_t*)(a0) = v0;                                       // 0x0055a580: sb $v0, 0($a0)
    g_006411e4 = a2;  // Global at 0x006411e4                   // 0x0055a584: sh $a2, 0x11e4($at)
    at = 0x64 << 16;                                            // 0x0055a588: lui $at, 0x64
    g_006411f8 = v0;  // Global at 0x006411f8                   // 0x0055a58c: sb $v0, 0x11f8($at)
    v0 = *(int32_t*)(v1);                                       // 0x0055a590: lw $v0, 0($v1)
    v0 = v0 | 2;                                                // 0x0055a594: ori $v0, $v0, 2
    *(uint32_t*)(v1) = v0;                                      // 0x0055a598: sw $v0, 0($v1)
    a0 = 0x1a;                                                  // 0x0055a59c: addiu $a0, $zero, 0x1a
label_0x55a5a0:
    func_005578f0();  // 5578f0                                 // 0x0055a5a0: jal 0x5578f0
    /* nop */                                                   // 0x0055a5a4: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055a5a8: ld $ra, 0($sp)
    return;                                                     // 0x0055a5ac: jr $ra
    sp = sp + 0x20;                                             // 0x0055a5b0: addiu $sp, $sp, 0x20
}