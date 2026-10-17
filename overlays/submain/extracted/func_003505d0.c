void func_003505d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x003505d0: addiu $sp, $sp, -0x30
    at = 0x39 << 16;                                            // 0x003505d4: lui $at, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x003505d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003505dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x003505e0: sq $s0, 0($sp)
    v0 = g_0038ae16;  // Global at 0x0038ae16                   // 0x003505e4: lbu $v0, -0x51ea($at)
    if (v0 == 0) goto label_0x350640;                           // 0x003505e8: beqz $v0, 0x350640
    s0 = 0;                                                     // 0x003505ec: move $s0, $zero
    goto label_0x350630;                                        // 0x003505f0: b 0x350630
    s1 = 0;                                                     // 0x003505f4: move $s1, $zero
label_0x3505f8:
    v0 = 0x48 << 16;                                            // 0x003505f8: lui $v0, 0x48
    v1 = v1 + s1;                                               // 0x003505fc: addu $v1, $v1, $s1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00350600: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00350604: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x00350608: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x0035060c: jal 0x639f10
    a0 = v0 + v1;                                               // 0x00350610: addu $a0, $v0, $v1
    v0 = v0 & 0xff;                                             // 0x00350614: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x35062c;                           // 0x00350618: bnez $v0, 0x35062c
    /* nop */                                                   // 0x0035061c: nop 
    v0 = s0 + 1;                                                // 0x00350620: addiu $v0, $s0, 1
    s0 = (int64_t)v0 << 0x38;                                   // 0x00350624: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00350628: dsra32 $s0, $s0, 0x18
label_0x35062c:
    s1 = s1 + 1;                                                // 0x0035062c: addiu $s1, $s1, 1
label_0x350630:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00350630: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x00350634: sltu $v0, $s1, $v0
    if (v0 != 0) goto label_0x3505f8;                           // 0x00350638: bnez $v0, 0x3505f8
    v1 = s1 << 4;                                               // 0x0035063c: sll $v1, $s1, 4
label_0x350640:
    v0 = s0;                                                    // 0x00350640: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00350644: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00350648: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0035064c: lq $s0, 0($sp)
    return;                                                     // 0x00350650: jr $ra
    sp = sp + 0x30;                                             // 0x00350654: addiu $sp, $sp, 0x30
}