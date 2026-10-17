void func_005b4160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b4160: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005b4164: sd $ra, 0($sp)
    v1 = g_0024b4b2;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b4168: lh $v1, -0x5c3e($gp)
    v1 = v1 + -1;                                               // 0x005b416c: addiu $v1, $v1, -1
    g_0024b4b2 = v1;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b4170: sh $v1, -0x5c3e($gp)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b4174: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b4178: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b4208;                            // 0x005b417c: bgtz $v1, 0x5b4208
    /* nop */                                                   // 0x005b4180: nop 
    v1 = g_0024b4b4;  // Global at 0x0024b4b4 (gp-0x5c3c)       // 0x005b4184: lh $v1, -0x5c3c($gp)
    v1 = v1 + 1;                                                // 0x005b4188: addiu $v1, $v1, 1
    g_0024b4b4 = v1;  // Global at 0x0024b4b4 (gp-0x5c3c)       // 0x005b418c: sh $v1, -0x5c3c($gp)
    v1 = g_0024b4b4;  // Global at 0x0024b4b4 (gp-0x5c3c)       // 0x005b4190: lh $v1, -0x5c3c($gp)
    at = (v1 < 4) ? 1 : 0;                                      // 0x005b4194: slti $at, $v1, 4
    if (at != 0) goto label_0x5b41c0;                           // 0x005b4198: bnez $at, 0x5b41c0
    g_0024b4b2 = 0;  // Global at 0x0024b4b2 (gp-0x5c3e)        // 0x005b419c: sh $zero, -0x5c3e($gp)
    v1 = 0x63;                                                  // 0x005b41a0: addiu $v1, $zero, 0x63
    at = 0x33 << 16;                                            // 0x005b41a4: lui $at, 0x33
    g_0024b4b0 = v1;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b41a8: sh $v1, -0x5c40($gp)
    v1 = 5;                                                     // 0x005b41ac: addiu $v1, $zero, 5
    g_0024b4b2 = 0;  // Global at 0x0024b4b2 (gp-0x5c3e)        // 0x005b41b0: sh $zero, -0x5c3e($gp)
    g_0032ce83 = v1;  // Global at 0x0032ce83                   // 0x005b41b4: sb $v1, -0x317d($at)
    goto label_0x5b4208;                                        // 0x005b41b8: b 0x5b4208
    g_0024b4b4 = 0;  // Global at 0x0024b4b4 (gp-0x5c3c)        // 0x005b41bc: sh $zero, -0x5c3c($gp)
label_0x5b41c0:
    a0 = sp + 0x18;                                             // 0x005b41c0: addiu $a0, $sp, 0x18
    func_005604b0();  // 5604b0                                 // 0x005b41c4: jal 0x5604b0
    a1 = sp + 0x1e;                                             // 0x005b41c8: addiu $a1, $sp, 0x1e
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x005b41cc: lw $a0, 0x18($sp)
    a1 = *(uint16_t*)((sp) + 0x1e);                             // 0x005b41d0: lhu $a1, 0x1e($sp)
    func_005b3a60();  // 5b3a60                                 // 0x005b41d4: jal 0x5b3a60
    a2 = 0;                                                     // 0x005b41d8: move $a2, $zero
    at = 0x33 << 16;                                            // 0x005b41dc: lui $at, 0x33
    if (v0 >= 0) goto label_0x5b41f4;                           // 0x005b41e0: bgez $v0, 0x5b41f4
    g_0032be54 = v0;  // Global at 0x0032be54                   // 0x005b41e4: sw $v0, -0x41ac($at)
    v1 = 0x12c;                                                 // 0x005b41e8: addiu $v1, $zero, 0x12c
    goto label_0x5b4208;                                        // 0x005b41ec: b 0x5b4208
    g_0024b4b2 = v1;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b41f0: sh $v1, -0x5c3e($gp)
label_0x5b41f4:
    a0 = g_0024b4b0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b41f4: lh $a0, -0x5c40($gp)
    v1 = 0x12c;                                                 // 0x005b41f8: addiu $v1, $zero, 0x12c
    g_0024b4b2 = v1;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b41fc: sh $v1, -0x5c3e($gp)
    v1 = a0 + 1;                                                // 0x005b4200: addiu $v1, $a0, 1
    g_0024b4b0 = v1;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4204: sh $v1, -0x5c40($gp)
label_0x5b4208:
    ra = *(int64_t*)(sp);                                       // 0x005b4208: ld $ra, 0($sp)
    return;                                                     // 0x005b420c: jr $ra
    sp = sp + 0x20;                                             // 0x005b4210: addiu $sp, $sp, 0x20
}