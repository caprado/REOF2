void func_0055a7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x120;                                           // 0x0055a7a0: addiu $sp, $sp, -0x120
    at = 0x64 << 16;                                            // 0x0055a7a4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055a7a8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055a7ac: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55a828;                           // 0x0055a7b0: bnez $v0, 0x55a828
    a0 = 0x1b;                                                  // 0x0055a7b4: addiu $a0, $zero, 0x1b
    a0 = sp + 0x11e;                                            // 0x0055a7b8: addiu $a0, $sp, 0x11e
    func_0055e410();  // 55e410                                 // 0x0055a7bc: jal 0x55e410
    a1 = sp + 0x10;                                             // 0x0055a7c0: addiu $a1, $sp, 0x10
    t0 = *(uint16_t*)((sp) + 0x11e);                            // 0x0055a7c4: lhu $t0, 0x11e($sp)
    a0 = 0x164;                                                 // 0x0055a7c8: addiu $a0, $zero, 0x164
    v0 = 0x63 << 16;                                            // 0x0055a7cc: lui $v0, 0x63
    a2 = 0x64 << 16;                                            // 0x0055a7d0: lui $a2, 0x64
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055a7d4: addiu $v0, $v0, 0x7cc0
    a2 = 0x0063e6c8;  // a2 + -0x1938                           // 0x0055a7d8: addiu $a2, $a2, -0x1938
    a1 = sp + 0x10;                                             // 0x0055a7dc: addiu $a1, $sp, 0x10
    a3 = lo = (uint64_t)t0 * a0; hi = high32;                   // 0x0055a7e0: mult $a3, $t0, $a0
    v1 = t0 + -1;                                               // 0x0055a7e4: addiu $v1, $t0, -1
    v1 = lo1 = (uint64_t)v1 * a0; hi1 = high32;                 // 0x0055a7e8: mult1 $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0055a7ec: addu $v0, $v0, $v1
    a0 = v0 + 0x6bc6;                                           // 0x0055a7f0: addiu $a0, $v0, 0x6bc6
    v0 = a2 + a3;                                               // 0x0055a7f4: addu $v0, $a2, $a3
    func_0010ac68();  // 10ac68                                 // 0x0055a7f8: jal 0x10ac68
    *(uint16_t*)(v0) = t0;                                      // 0x0055a7fc: sh $t0, 0($v0)
    a0 = *(uint16_t*)((sp) + 0x11e);                            // 0x0055a800: lhu $a0, 0x11e($sp)
    v1 = 0x164;                                                 // 0x0055a804: addiu $v1, $zero, 0x164
    v0 = 0x64 << 16;                                            // 0x0055a808: lui $v0, 0x64
    v0 = 0x0063e6c0;  // v0 + -0x1940                           // 0x0055a80c: addiu $v0, $v0, -0x1940
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055a810: mult $v1, $a0, $v1
    v1 = v0 + v1;                                               // 0x0055a814: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0055a818: lw $v0, 0($v1)
    v0 = v0 | 8;                                                // 0x0055a81c: ori $v0, $v0, 8
    *(uint32_t*)(v1) = v0;                                      // 0x0055a820: sw $v0, 0($v1)
    a0 = 0x1b;                                                  // 0x0055a824: addiu $a0, $zero, 0x1b
label_0x55a828:
    func_005578f0();  // 5578f0                                 // 0x0055a828: jal 0x5578f0
    /* nop */                                                   // 0x0055a82c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055a830: ld $ra, 0($sp)
    return;                                                     // 0x0055a834: jr $ra
    sp = sp + 0x120;                                            // 0x0055a838: addiu $sp, $sp, 0x120
}