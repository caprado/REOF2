void func_0055c040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0055c040: addiu $sp, $sp, -0x60
    at = 0x64 << 16;                                            // 0x0055c044: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055c048: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055c04c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55c0d0;                           // 0x0055c050: bnez $v0, 0x55c0d0
    a0 = 0;                                                     // 0x0055c054: move $a0, $zero
    a0 = sp + 0x5f;                                             // 0x0055c058: addiu $a0, $sp, 0x5f
    a1 = sp + 0x5e;                                             // 0x0055c05c: addiu $a1, $sp, 0x5e
    func_00558600();  // 558600                                 // 0x0055c060: jal 0x558600
    a2 = sp + 0x10;                                             // 0x0055c064: addiu $a2, $sp, 0x10
    a2 = *(uint8_t*)((sp) + 0x5f);                              // 0x0055c068: lbu $a2, 0x5f($sp)
    v0 = 0x14a5;                                                // 0x0055c06c: addiu $v0, $zero, 0x14a5
    a0 = 0x63 << 16;                                            // 0x0055c070: lui $a0, 0x63
    v1 = *(uint8_t*)((sp) + 0x5e);                              // 0x0055c074: lbu $v1, 0x5e($sp)
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x0055c078: addiu $a0, $a0, 0x7cc0
    at = 0 | 0x96e8;                                            // 0x0055c07c: ori $at, $zero, 0x96e8
    a1 = sp + 0x10;                                             // 0x0055c080: addiu $a1, $sp, 0x10
    a2 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x0055c084: mult $a2, $a2, $v0
    v0 = v1 << 6;                                               // 0x0055c088: sll $v0, $v1, 6
    v0 = v0 + v1;                                               // 0x0055c08c: addu $v0, $v0, $v1
    v1 = a0 + a2;                                               // 0x0055c090: addu $v1, $a0, $a2
    v0 = v0 + v1;                                               // 0x0055c094: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x0055c098: jal 0x10ac68
    a0 = v0 + at;                                               // 0x0055c09c: addu $a0, $v0, $at
    a1 = *(uint8_t*)((sp) + 0x5f);                              // 0x0055c0a0: lbu $a1, 0x5f($sp)
    a0 = 0x14a5;                                                // 0x0055c0a4: addiu $a0, $zero, 0x14a5
    v1 = 0x64 << 16;                                            // 0x0055c0a8: lui $v1, 0x64
    v0 = *(uint8_t*)((sp) + 0x5e);                              // 0x0055c0ac: lbu $v0, 0x5e($sp)
    v1 = 0x00641388;  // v1 + 0x1388                            // 0x0055c0b0: addiu $v1, $v1, 0x1388
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0055c0b4: mult $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0055c0b8: addu $v1, $v1, $a0
    v1 = v0 + v1;                                               // 0x0055c0bc: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x0055c0c0: lbu $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x0055c0c4: ori $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x0055c0c8: sb $v0, 0($v1)
    a0 = 0;                                                     // 0x0055c0cc: move $a0, $zero
label_0x55c0d0:
    func_005578f0();  // 5578f0                                 // 0x0055c0d0: jal 0x5578f0
    /* nop */                                                   // 0x0055c0d4: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055c0d8: ld $ra, 0($sp)
    return;                                                     // 0x0055c0dc: jr $ra
    sp = sp + 0x60;                                             // 0x0055c0e0: addiu $sp, $sp, 0x60
}