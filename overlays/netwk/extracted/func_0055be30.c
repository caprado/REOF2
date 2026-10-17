void func_0055be30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0055be30: addiu $sp, $sp, -0x60
    at = 0x64 << 16;                                            // 0x0055be34: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055be38: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055be3c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55bea4;                           // 0x0055be40: bnez $v0, 0x55bea4
    a0 = 0;                                                     // 0x0055be44: move $a0, $zero
    a0 = sp + 0x5f;                                             // 0x0055be48: addiu $a0, $sp, 0x5f
    func_005584c0();  // 5584c0                                 // 0x0055be4c: jal 0x5584c0
    a1 = sp + 0x10;                                             // 0x0055be50: addiu $a1, $sp, 0x10
    a0 = *(uint8_t*)((sp) + 0x5f);                              // 0x0055be54: lbu $a0, 0x5f($sp)
    v1 = 0x14a5;                                                // 0x0055be58: addiu $v1, $zero, 0x14a5
    v0 = 0x63 << 16;                                            // 0x0055be5c: lui $v0, 0x63
    at = 0 | 0x9684;                                            // 0x0055be60: ori $at, $zero, 0x9684
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055be64: addiu $v0, $v0, 0x7cc0
    a1 = sp + 0x10;                                             // 0x0055be68: addiu $a1, $sp, 0x10
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055be6c: mult $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x0055be70: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x0055be74: jal 0x10ac68
    a0 = v0 + at;                                               // 0x0055be78: addu $a0, $v0, $at
    a0 = *(uint8_t*)((sp) + 0x5f);                              // 0x0055be7c: lbu $a0, 0x5f($sp)
    v1 = 0x14a5;                                                // 0x0055be80: addiu $v1, $zero, 0x14a5
    v0 = 0x64 << 16;                                            // 0x0055be84: lui $v0, 0x64
    v0 = 0x00641343;  // v0 + 0x1343                            // 0x0055be88: addiu $v0, $v0, 0x1343
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055be8c: mult $v1, $a0, $v1
    v1 = v0 + v1;                                               // 0x0055be90: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x0055be94: lbu $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x0055be98: ori $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x0055be9c: sb $v0, 0($v1)
    a0 = 0;                                                     // 0x0055bea0: move $a0, $zero
label_0x55bea4:
    func_005578f0();  // 5578f0                                 // 0x0055bea4: jal 0x5578f0
    /* nop */                                                   // 0x0055bea8: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055beac: ld $ra, 0($sp)
    return;                                                     // 0x0055beb0: jr $ra
    sp = sp + 0x60;                                             // 0x0055beb4: addiu $sp, $sp, 0x60
}