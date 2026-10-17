void func_0067abe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067abe0: addiu $sp, $sp, -0x20
    v0 = 0x73 << 16;                                            // 0x0067abe4: lui $v0, 0x73
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067abe8: sd $ra, 0x10($sp)
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x0067abec: addiu $v0, $v0, 0x5198
    *(vec128_t*)(sp) = s0;                                      // 0x0067abf0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb9);                             // 0x0067abf4: lbu $a1, 0xbb9($a0)
    v1 = a1 << 1;                                               // 0x0067abf8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067abfc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0067ac00: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067ac04: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0067ac08: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0067ac0c: jal 0x55eb00
    s0 = a0;                                                    // 0x0067ac10: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067ac14: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067ac18: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67ac2c;                           // 0x0067ac1c: blez $v1, 0x67ac2c
    a0 = s0;                                                    // 0x0067ac20: move $a0, $s0
    func_006882f0();  // 6882f0                                 // 0x0067ac24: jal 0x6882f0
    /* nop */                                                   // 0x0067ac28: nop 
label_0x67ac2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ac2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067ac30: lq $s0, 0($sp)
    return;                                                     // 0x0067ac34: jr $ra
    sp = sp + 0x20;                                             // 0x0067ac38: addiu $sp, $sp, 0x20
}