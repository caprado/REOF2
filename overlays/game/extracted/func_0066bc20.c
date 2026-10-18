/** @category game/state @status complete @author caprado */
void func_0066bc20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066bc20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066bc24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066bc28: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x0066bc2c: move $s0, $zero
label_0x66bc30:
    v1 = 0x49 << 16;                                            // 0x0066bc30: lui $v1, 0x49
    a0 = s0 << 1;                                               // 0x0066bc34: sll $a0, $s0, 1
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066bc38: addiu $v1, $v1, 0x11a0
    a0 = v1 + a0;                                               // 0x0066bc3c: addu $a0, $v1, $a0
    v1 = *(int16_t*)((a0) + 0xa8);                              // 0x0066bc40: lh $v1, 0xa8($a0)
    if (v1 <= 0) goto label_0x66bc94;                           // 0x0066bc44: blez $v1, 0x66bc94
    /* nop */                                                   // 0x0066bc48: nop 
    v1 = v1 + -1;                                               // 0x0066bc4c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xa8) = v1;                             // 0x0066bc50: sh $v1, 0xa8($a0)
    v1 = *(int16_t*)((a0) + 0xa8);                              // 0x0066bc54: lh $v1, 0xa8($a0)
    if (v1 != 0) goto label_0x66bc94;                           // 0x0066bc58: bnez $v1, 0x66bc94
    /* nop */                                                   // 0x0066bc5c: nop 
    v1 = *(uint16_t*)((a0) + 0xb8);                             // 0x0066bc60: lhu $v1, 0xb8($a0)
    v0 = v1 & 0x8000;                                           // 0x0066bc64: andi $v0, $v1, 0x8000
    if (v0 == 0) goto label_0x66bc88;                           // 0x0066bc68: beqz $v0, 0x66bc88
    /* nop */                                                   // 0x0066bc6c: nop 
    a0 = v1 & 0x7fff;                                           // 0x0066bc70: andi $a0, $v1, 0x7fff
    a1 = 1;                                                     // 0x0066bc74: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x0066bc78: jal 0x543620
    a2 = 0;                                                     // 0x0066bc7c: move $a2, $zero
    goto label_0x66bc98;                                        // 0x0066bc80: b 0x66bc98
    s0 = s0 + 1;                                                // 0x0066bc84: addiu $s0, $s0, 1
label_0x66bc88:
    a0 = v1 & 0x7fff;                                           // 0x0066bc88: andi $a0, $v1, 0x7fff
    func_005433f0();  // 5433f0                                 // 0x0066bc8c: jal 0x5433f0
    a1 = 1;                                                     // 0x0066bc90: addiu $a1, $zero, 1
label_0x66bc94:
    s0 = s0 + 1;                                                // 0x0066bc94: addiu $s0, $s0, 1
label_0x66bc98:
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x0066bc98: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x66bc30;                           // 0x0066bc9c: bnez $v1, 0x66bc30
    /* nop */                                                   // 0x0066bca0: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066bca4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066bca8: lq $s0, 0($sp)
    return;                                                     // 0x0066bcac: jr $ra
    sp = sp + 0x20;                                             // 0x0066bcb0: addiu $sp, $sp, 0x20
}