void func_00712c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00712c60: addiu $sp, $sp, -0xa0
    v1 = 2;                                                     // 0x00712c64: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00712c68: sd $ra, 0x20($sp)
    a1 = sp + 0x70;                                             // 0x00712c6c: addiu $a1, $sp, 0x70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00712c70: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00712c74: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00712c78: sq $s0, 0($sp)
    a0 = 0x75 << 16;                                            // 0x00712c7c: lui $a0, 0x75
    a0 = 0x00750e60;  // a0 + 0xe60                             // 0x00712c80: addiu $a0, $a0, 0xe60
label_0x712c84:
    v0 = *(vec128_t*)(a0);                                      // 0x00712c84: lq $v0, 0($a0)
    v1 = v1 + -1;                                               // 0x00712c88: addiu $v1, $v1, -1
    *(vec128_t*)(a1) = v0;                                      // 0x00712c8c: sq $v0, 0($a1)
    a0 = a0 + 0x10;                                             // 0x00712c90: addiu $a0, $a0, 0x10
    a1 = a1 + 0x10;                                             // 0x00712c94: addiu $a1, $a1, 0x10
    if (v1 > 0) goto label_0x712c84;                            // 0x00712c98: bgtz $v1, 0x712c84
    /* nop */                                                   // 0x00712c9c: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00712ca0: lwc1 $f0, 0($a0)
    a0 = sp + 0x30;                                             // 0x00712ca4: addiu $a0, $sp, 0x30
    func_0018fba0();  // 18fba0                                 // 0x00712ca8: jal 0x18fba0
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x00712cac: swc1 $f0, 0($a1)
    s0 = 0;                                                     // 0x00712cb0: move $s0, $zero
    v0 = s0 << 1;                                               // 0x00712cb4: sll $v0, $s0, 1
label_0x712cb8:
    a0 = 0;                                                     // 0x00712cb8: move $a0, $zero
    v0 = v0 + s0;                                               // 0x00712cbc: addu $v0, $v0, $s0
    a1 = sp + 0x30;                                             // 0x00712cc0: addiu $a1, $sp, 0x30
    v0 = v0 << 2;                                               // 0x00712cc4: sll $v0, $v0, 2
    a3 = 5;                                                     // 0x00712cc8: addiu $a3, $zero, 5
    v0 = v0 + sp;                                               // 0x00712ccc: addu $v0, $v0, $sp
    func_005521c0();  // 5521c0                                 // 0x00712cd0: jal 0x5521c0
    a2 = v0 + 0x70;                                             // 0x00712cd4: addiu $a2, $v0, 0x70
    s0 = s0 + 1;                                                // 0x00712cd8: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x00712cdc: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x712cb8;                           // 0x00712ce0: bnez $v0, 0x712cb8
    v0 = s0 << 1;                                               // 0x00712ce4: sll $v0, $s0, 1
    func_0058e1a0();  // 58e1a0                                 // 0x00712ce8: jal 0x58e1a0
    a0 = s1;                                                    // 0x00712cec: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00712cf0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00712cf4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00712cf8: lq $s0, 0($sp)
    return;                                                     // 0x00712cfc: jr $ra
    sp = sp + 0xa0;                                             // 0x00712d00: addiu $sp, $sp, 0xa0
}