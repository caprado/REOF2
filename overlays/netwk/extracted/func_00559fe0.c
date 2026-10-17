void func_00559fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x120;                                           // 0x00559fe0: addiu $sp, $sp, -0x120
    at = 0x64 << 16;                                            // 0x00559fe4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00559fe8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x00559fec: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55a068;                           // 0x00559ff0: bnez $v0, 0x55a068
    a0 = 0x16;                                                  // 0x00559ff4: addiu $a0, $zero, 0x16
    a0 = sp + 0x11e;                                            // 0x00559ff8: addiu $a0, $sp, 0x11e
    func_0055e410();  // 55e410                                 // 0x00559ffc: jal 0x55e410
    a1 = sp + 0x10;                                             // 0x0055a000: addiu $a1, $sp, 0x10
    t0 = *(uint16_t*)((sp) + 0x11e);                            // 0x0055a004: lhu $t0, 0x11e($sp)
    a0 = 0x164;                                                 // 0x0055a008: addiu $a0, $zero, 0x164
    v0 = 0x63 << 16;                                            // 0x0055a00c: lui $v0, 0x63
    a2 = 0x64 << 16;                                            // 0x0055a010: lui $a2, 0x64
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055a014: addiu $v0, $v0, 0x7cc0
    a2 = 0x0063d1ec;  // a2 + -0x2e14                           // 0x0055a018: addiu $a2, $a2, -0x2e14
    a1 = sp + 0x10;                                             // 0x0055a01c: addiu $a1, $sp, 0x10
    a3 = lo = (uint64_t)t0 * a0; hi = high32;                   // 0x0055a020: mult $a3, $t0, $a0
    v1 = t0 + -1;                                               // 0x0055a024: addiu $v1, $t0, -1
    v1 = lo1 = (uint64_t)v1 * a0; hi1 = high32;                 // 0x0055a028: mult1 $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0055a02c: addu $v0, $v0, $v1
    a0 = v0 + 0x56ea;                                           // 0x0055a030: addiu $a0, $v0, 0x56ea
    v0 = a2 + a3;                                               // 0x0055a034: addu $v0, $a2, $a3
    func_0010ac68();  // 10ac68                                 // 0x0055a038: jal 0x10ac68
    *(uint16_t*)(v0) = t0;                                      // 0x0055a03c: sh $t0, 0($v0)
    a0 = *(uint16_t*)((sp) + 0x11e);                            // 0x0055a040: lhu $a0, 0x11e($sp)
    v1 = 0x164;                                                 // 0x0055a044: addiu $v1, $zero, 0x164
    v0 = 0x64 << 16;                                            // 0x0055a048: lui $v0, 0x64
    v0 = 0x0063d1e4;  // v0 + -0x2e1c                           // 0x0055a04c: addiu $v0, $v0, -0x2e1c
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055a050: mult $v1, $a0, $v1
    v1 = v0 + v1;                                               // 0x0055a054: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0055a058: lw $v0, 0($v1)
    v0 = v0 | 8;                                                // 0x0055a05c: ori $v0, $v0, 8
    *(uint32_t*)(v1) = v0;                                      // 0x0055a060: sw $v0, 0($v1)
    a0 = 0x16;                                                  // 0x0055a064: addiu $a0, $zero, 0x16
label_0x55a068:
    func_005578f0();  // 5578f0                                 // 0x0055a068: jal 0x5578f0
    /* nop */                                                   // 0x0055a06c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055a070: ld $ra, 0($sp)
    return;                                                     // 0x0055a074: jr $ra
    sp = sp + 0x120;                                            // 0x0055a078: addiu $sp, $sp, 0x120
}