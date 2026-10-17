void func_00102ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x00102ae0: move $a3, $zero
    if (a1 == 0) goto label_0x102b34;                           // 0x00102ae4: beqz $a1, 0x102b34
    v1 = a1 + -1;                                               // 0x00102ae8: addiu $v1, $a1, -1
    a2 = 0x1000 << 16;                                          // 0x00102aec: lui $a2, 0x1000
    a1 = 0x1000 << 16;                                          // 0x00102af0: lui $a1, 0x1000
    a2 = 0x10003800;  // a2 | 0x3800                            // 0x00102af4: ori $a2, $a2, 0x3800
    t1 = 0x1000 << 16;                                          // 0x00102af8: lui $t1, 0x1000
    a1 = 0x10004000;  // a1 | 0x4000                            // 0x00102afc: ori $a1, $a1, 0x4000
    t0 = -1;                                                    // 0x00102b00: addiu $t0, $zero, -1
    /* nop */                                                   // 0x00102b04: nop 
label_0x102b08:
    v0 = *(int32_t*)(a2);                                       // 0x00102b08: lw $v0, 0($a2)
    v0 = v0 & t1;                                               // 0x00102b0c: and $v0, $v0, $t1
    if (v0 == 0) { v0 = *(vec128_t*)(a0); goto label_0x102b20; }  // 0x00102b10: beqzl $v0, 0x102b20
    /* (delay slot executed only when the branch above is taken) */  // 0x00102b14: lq $v0, 0($a0)
    return;                                                     // 0x00102b18: jr $ra
    v0 = a3;                                                    // 0x00102b1c: move $v0, $a3
label_0x102b20:
    a3 = a3 + 1;                                                // 0x00102b20: addiu $a3, $a3, 1
    a0 = a0 + 0x10;                                             // 0x00102b24: addiu $a0, $a0, 0x10
    v1 = v1 + -1;                                               // 0x00102b28: addiu $v1, $v1, -1
    if (v1 != t0) goto label_0x102b08;                          // 0x00102b2c: bne $v1, $t0, 0x102b08
    *(vec128_t*)(a1) = v0;                                      // 0x00102b30: sq $v0, 0($a1)
label_0x102b34:
    return;                                                     // 0x00102b34: jr $ra
    v0 = a3;                                                    // 0x00102b38: move $v0, $a3
}