/** @category game/state @status complete @author caprado */
void func_006d9610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x006d9610: lw $a1, 0($a0)
    a2 = 0;                                                     // 0x006d9614: move $a2, $zero
    a0 = 0x48 << 16;                                            // 0x006d9618: lui $a0, 0x48
    v1 = 1;                                                     // 0x006d961c: addiu $v1, $zero, 1
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006d9620: addiu $a0, $a0, -0x42d0
    v0 = a2 << 4;                                               // 0x006d9624: sll $v0, $a2, 4
label_0x6d9628:
    v0 = v0 + a2;                                               // 0x006d9628: addu $v0, $v0, $a2
    v0 = v0 << 8;                                               // 0x006d962c: sll $v0, $v0, 8
    a3 = a0 + v0;                                               // 0x006d9630: addu $a3, $a0, $v0
    v0 = *(int8_t*)(a3);                                        // 0x006d9634: lb $v0, 0($a3)
    if (v0 == 0) goto label_0x6d9660;                           // 0x006d9638: beqz $v0, 0x6d9660
    /* nop */                                                   // 0x006d963c: nop 
    v0 = *(uint8_t*)((a3) + 0xbb4);                             // 0x006d9640: lbu $v0, 0xbb4($a3)
    if (v0 == 0) goto label_0x6d9660;                           // 0x006d9644: beqz $v0, 0x6d9660
    /* nop */                                                   // 0x006d9648: nop 
    if (a1 == v1) goto label_0x6d965c;                          // 0x006d964c: beq $a1, $v1, 0x6d965c
    /* nop */                                                   // 0x006d9650: nop 
    goto label_0x6d9660;                                        // 0x006d9654: b 0x6d9660
    *(uint32_t*)((a3) + 0x1050) = 0;                            // 0x006d9658: sw $zero, 0x1050($a3)
label_0x6d965c:
    *(uint32_t*)((a3) + 0x1050) = v1;                           // 0x006d965c: sw $v1, 0x1050($a3)
label_0x6d9660:
    a2 = a2 + 1;                                                // 0x006d9660: addiu $a2, $a2, 1
    v0 = (a2 < 8) ? 1 : 0;                                      // 0x006d9664: slti $v0, $a2, 8
    if (v0 != 0) goto label_0x6d9628;                           // 0x006d9668: bnez $v0, 0x6d9628
    v0 = a2 << 4;                                               // 0x006d966c: sll $v0, $a2, 4
    return;                                                     // 0x006d9670: jr $ra
    v0 = 0;                                                     // 0x006d9674: move $v0, $zero
}